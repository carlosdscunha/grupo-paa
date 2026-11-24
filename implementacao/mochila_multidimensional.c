#include <stdio.h>
#include <stdlib.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef struct {
  char nome[10];
  int valor, peso, volume;
} Objeto;

int ***gera_dp(int n, int W, int V) {
  int ***novo_dp = (int ***)calloc(n + 1, sizeof(int **));
  for (int i = 0; i <= n; i++) {
    novo_dp[i] = (int **)calloc(W + 1, sizeof(int *));
    for (int j = 0; j <= W; j++) {
      novo_dp[i][j] = (int *)calloc(V + 1, sizeof(int));
    }
  }

  return novo_dp;
}

void liberar_dp(int ***dp, int n, int W) {
  if (dp == NULL)
    return;

  for (int i = 0; i < n + 1; i++) {
    for (int j = 0; j < W + 1; j++) {
      free(dp[i][j]);
    }
    free(dp[i]);
  }
  free(dp);
}

int mochila_multidimensional(Objeto itens[], int n, int W, int V) {
  int ***dp = gera_dp(n, W, V);

  for (int i = 1; i <= n; i++)
    for (int w = 0; w <= W; w++)
      for (int v = 0; v <= V; v++)
        dp[i][w][v] =
            max(dp[i - 1][w][v],
                dp[i - 1][w - itens[i - 1].peso][v - itens[i - 1].volume] + itens[i - 1].valor);

  int final = dp[n][W][V];
  liberar_dp(dp, n, W);
  return final;
}

int main(void) {
  Objeto itens[5] = {0}; // Precisa o dados de objetos nome produtos com peso, valor e volume
  printf("%d", mochila_multidimensional(itens, 3, 2, 3));

  return 0;
}

// escreva aqui o que voce quer 