#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef struct {
    char nome[40];
    int valor, peso, volume;
} Objeto;

// Se tiver Mémoria insuficiente, mas o calloc nunca devolve NULL
int ***gera_dp(int n, int W, int V) {
    int ***novo_dp = (int ***) calloc(n + 1, sizeof(int **));
    for (int i = 0; i <= n; i++) {
        novo_dp[i] = (int **) calloc(W + 1, sizeof(int *));
        for (int j = 0; j <= W; j++)
            novo_dp[i][j] = (int *) calloc(V + 1, sizeof(int));
    }

    return novo_dp;
}

void liberar_dp(int ***dp, int n, int W) {
    if (dp == NULL) return;

    for (int i = 0; i < n + 1; i++) {
        for (int j = 0; j < W + 1; j++) { free(dp[i][j]); }
        free(dp[i]);
    }
    free(dp);
}

int ***mochila_multidimensional(Objeto itens[], int n, int W, int V) {
    int ***dp = gera_dp(n, W, V);

    for (int i = 1; i <= n; i++) {
        Objeto it = itens[i - 1];
        for (int w = 0; w <= W; w++)
            for (int v = 0; v <= V; v++) {
                if (w - it.peso >= 0 && v - it.volume >= 0)
                    dp[i][w][v] = max(dp[i - 1][w][v], dp[i - 1][w - it.peso][v - it.volume] + it.valor);
                else
                    dp[i][w][v] = dp[i - 1][w][v];
            }
    }
    return dp;
}

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void lido_texto(const char mens[], char buffer[], size_t tamanho) {
    printf("  %s: ", mens);
    fgets(buffer, tamanho, stdin);

    size_t t = strlen(buffer);
    if (t > 0 && buffer[t - 1] == '\n') {
        buffer[t - 1] = '\0';
    } else {
        limpar_buffer();
    }

    if (strlen(buffer) == 0) {
        printf("Não digitou, tente novamente\n");
        return lido_texto(mens, buffer, tamanho);
    }
}

void lido_int(const char mens[], int *var) {
    printf("    %s ", mens);

    if (scanf("%d", var) != 1) *var = 0;

    limpar_buffer(); // Para limpar sujo
}

const char tipos_camadas[3][8] = {"Valores", "Pesos", "Volumes"};

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // Melhora Visual na tela sem texto estranho
#endif

    int n = 0, W = 0, V = 0;

    printf("Informe números inteiros:\n");
    lido_int("Quantidade de itens n:", &n);
    lido_int("Máximo de peso W = ", &W);
    lido_int("Máximo de volume V = ", &V);

    double mb = (double) (n + 1) * (W + 1) * (V + 1) * sizeof(int) / (1024.0 * 1024.0);
    if (mb > 1024.0) {
        printf("\n\nMemoria insuficiente: a tabela pediria %.1f MB. Reduza n, W ou V.\n\n", mb);
        exit(1);
    }

    Objeto *itens = (Objeto *) calloc(n, sizeof(Objeto));
    int *x = calloc(n + 1, sizeof(int));

    printf("\nInforme os dados dos itens:\n");
    for (int i = 0; i < n; i++) {
        Objeto *item = itens + i;
        lido_texto("Nome do item: ", item->nome, sizeof(item->nome));
        lido_int("Valor: R$ ", &item->valor);
        lido_int("Peso: ", &item->peso);
        lido_int("Volume: ", &item->volume);
        printf("\n");
    }

    int ***dp = mochila_multidimensional(itens, n, W, V);

    for (int i = 0; i < n && n < 30; i++) {
        Objeto item = itens[i];
        printf("\n%s   (valores em R$)\n", item.nome);
        printf("      ");
        for (int v = 0; v <= V; v++) { printf("%7s%d", "v=", v); }
        printf("\n");
        for (int w = 0; w <= W; w++) {
            printf("w=%-4d", w);
            for (int v = 0; v <= V; v++) { printf("%8d", dp[i + 1][w][v]); }
            printf("\n");
        }
    }

    int w_aux = W;

    printf("\nZ = %d\n", dp[n][W][V]);

    for (int i = n; i >= 1; i--) {
        x[i - 1] = (dp[i][W][V] == dp[i - 1][W][V]) ? 0 : 1;
        if (x[i - 1] == 1) {
            W = W - itens[i - 1].peso;
            V = V - itens[i - 1].volume;
        }
    }

    if (n < 30) {
        printf("Xi = (");
        for (int i = 0; i < n; i++) printf("%d%s", x[i], (i < n - 1) ? ", " : "");
        printf(")\n");
    }

    printf("Levou: ");
    for (int i = 0; i < n; i++)
        if (x[i] == 1) printf("%s%s", itens[i].nome, (i < n - 1) ? ", " : "\n");

    printf("\n");

    liberar_dp(dp, n, w_aux);
    free(itens);
    free(x);
    return 0;
}