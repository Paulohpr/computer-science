#include <stdio.h>

  int matriz_simetrica(int x, int m[][x]) {
      for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
          if (m[i][j] != m[j][i]) {
              printf("Nao eh simetrica\n");
              return 0;
          }
        }
      }
         
      printf("Eh simetrica\n");
      return 0;
  }


  int main() {
    int n;
  
    printf("Digite o tamanho da matriz: (quadrada) ");
    scanf("%d", &n);
    
    int matriz[n][n];
  
    printf("Preenche os valores da matriz [%d]x[%d]: ", n, n);

    for (int i = 0; i < n; i++) { // preenchendo a matriz
      for (int j = 0; j < n; j++) {
          scanf("%d", &matriz[i][j]);
      }
    }
    
    matriz_simetrica(n, matriz);
    return 0;  
  }
