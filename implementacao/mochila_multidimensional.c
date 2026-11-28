#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
        for (int j = 0; j <= W; j++) novo_dp[i][j] = (int *) calloc(V + 1, sizeof(int));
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
                // $$dp[3][4][2] = \max(3000,\ 2000 + 1500) = 3500$$
                if (w - it.peso >= 0 && v - it.volume >= 0) {
                    if (i == n && w == W && v == V) {
                        printf("\n\ndp[%d][%d][%d] = max{ %d, %d + %d } = %d\n\n",
                        i-1,
                        w,
                        v,
                        dp[i - 1][w][v],
                        dp[i - 1][w - it.peso][v - it.volume],
                        it.valor,
                        max(dp[i - 1][w][v], dp[i - 1][w - it.peso][v - it.volume] + it.valor));
                    }
                    dp[i][w][v] = max(dp[i - 1][w][v], dp[i - 1][w - it.peso][v - it.volume] + it.valor);
                } else
                    dp[i][w][v] = dp[i - 1][w][v];
            }
    }
    return dp;
}

void limpriar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void lido_texto(const char mens[], char buffer[], size_t tamanho, bool impri) {
    if (impri) printf("  %s: ", mens);
    fgets(buffer, tamanho, stdin);

    size_t t = strlen(buffer);
    if (t > 0 && buffer[t - 1] == '\n') {
        buffer[t - 1] = '\0';
    } else {
        limpriar_buffer();
    }

    if (strlen(buffer) == 0) {
        printf("Não digitou, tente novamente\n");
        return lido_texto(mens, buffer, tamanho, impri);
    }
}

void lido_int(const char mens[], int *var, bool impri) {
    if (impri) printf("    %s ", mens);

    if (scanf("%d", var) != 1) *var = 0;

    limpriar_buffer(); // Para limpriar sujo
}

void imprimir_tabelas(int ***dp, Objeto itens[], int n, int W, int V) {
    char col[16]; // Buffer pequeno para juntar "v=" com o número

    for (int i = 0; i < n; i++) {

        if (n > 10 && i == 5) {
            printf("\n...\n");
            i = n - 5;
        } else {

            Objeto item = itens[i];
            printf("\n%d %s   (valores em R$)\n", i + 1, item.nome);
            printf("      ");
            for (int v = 0; v <= V; v++) {
                if (V > 10 && v == 5) {
                    printf("%8s", "...");
                    v = V - 5;
                }
                sprintf(col, "v=%d", v);
                printf("%8s", col); // Agora ocupa exatos 8 espaços, igual ao %8d
            }
            printf("\n");
            for (int w = 0; w <= W; w++) {
                if (W > 10 && w == 5) {
                    printf("%-6s", "...");
                    for (int v = 0; v <= V; v++) {
                        if (V > 10 && v == 5) {
                            printf("%8s", "...");
                            v = V - 5;
                        }
                        printf("%8s", "...");
                    }
                    printf("\n");
                    w = W - 5;
                }
                printf("w=%-4d", w);
                for (int v = 0; v <= V; v++) {
                    if (V > 10 && v == 5) {
                        printf("%8s", "...");
                        v = V - 5;
                    }
                    printf("%8d", dp[i + 1][w][v]);
                }
                printf("\n");
            }
        }
    }
}

const char tipos_camadas[3][8] = {"Valores", "Pesos", "Volumes"};

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // Melhora Visual na tela sem texto estranho
#endif

    int n = 0, W = 0, V = 0;

    printf("Informe números inteiros:\n");
    lido_int("Quantidade de itens n:", &n, 1);
    lido_int("Máximo de peso W = ", &W, 1);
    lido_int("Máximo de volume V = ", &V, 1);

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

        if (n > 10 && i == 5) { printf("...\n"); }

        bool impri = (n <= 10 || i < 5 || i >= n - 5);
        if (impri) printf("%d", i + 1);
        lido_texto("Nome do item", item->nome, sizeof(item->nome), impri);
        lido_int("Valor: R$ ", &item->valor, impri);
        lido_int("Peso: ", &item->peso, impri);
        lido_int("Volume: ", &item->volume, impri);

        if (impri) printf("\n");
    }

    int ***dp = mochila_multidimensional(itens, n, W, V);
    imprimir_tabelas(dp, itens, n, W, V);

    int w_aux = W;
    printf("\nZ = %d\n", dp[n][W][V]);
    for (int i = n; i >= 1; i--) {
        x[i - 1] = (dp[i][W][V] == dp[i - 1][W][V]) ? 0 : 1;
        if (x[i - 1] == 1) {
            W = W - itens[i - 1].peso;
            V = V - itens[i - 1].volume;
        }
    }

    printf("Xi = (");
    for (int i = 0; i < n; i++) {
        if (n > 10 && i == 5) {
            printf("..., ");
            i = n - 5;
        } else {
            printf("%d%s", x[i], (i < n - 1) ? ", " : "");
        }
    }
    printf(")\n");

    printf("Levou: ");
    for (int i = 0; i < n; i++)
        if (x[i] == 1) printf("%s,", itens[i].nome);
    printf("\n");

    liberar_dp(dp, n, w_aux);
    free(itens);
    free(x);
    return 0;
}