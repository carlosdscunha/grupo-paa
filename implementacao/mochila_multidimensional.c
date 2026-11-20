#include "stdio.h"
#include "stdlib.h"

typedef struct {
  char nome[10];
  int valor, peso, volume;
} Objeto;

int mochila_multidimensional(Objeto itens[], int n, int W, int V) {
  // int dp[n + 1][W + 1][V + 1];
  // int ***dp = (int ***)malloc((n + 1) * sizeof(int *));
  int ***dp = (int ***)calloc(n + 1, sizeof(int *));
  for (int i = 0; i <= n; i++) {
    // dp[i] = (int **)malloc((W + 1) * sizeof(int *));
    dp[i] = (int **)calloc(W + 1, sizeof(int *));
    for (int j = 0; j <= W; j++) {
      dp[i][j] = (int *)calloc(V + 1, sizeof(int));
      printf("%d\n", dp[i][j][0]);
    }
  }

  return 0;
}

int main(void) {

  Objeto itens[5] = {0};
  mochila_multidimensional(itens, 3, 2, 3);

  return 0;
}