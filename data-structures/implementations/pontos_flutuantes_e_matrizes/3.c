#include <stdio.h>

  void matriz_transposta(int x, int y, float m[x][y]) {
    float m_t[y][x];
    
    for (int i = 0; i < y; i++) {
      for (int j = 0; j < x; j++) {
        m_t[i][j] = m[j][i];
      }
    }
    
    for (int i = 0; i < y; i++) {
      for (int j = 0; j < x; j++) {
        printf("%.1f " , m_t[i][j]);
      }
      puts("");
    }
  }


  int main() {
    int i, j;
    
    printf("Digite o tamanho da matriz: [LINHA]x[COLUNA] ");
    scanf("%d %d", &i, &j);

    float matriz[i][j];
  
    printf("Digite os valores da matriz [%d]x[%d]: ", i, j);
    
    for (int idx = 0; idx < i; idx++) {
        for (int jdx = 0; jdx < j; jdx++) {
          scanf("%f", &matriz[idx][jdx]);
        }
    }
    
    puts("MATRIZ NORMAL: ");
    for (int idx = 0; idx < i; idx++) {
        for (int jdx = 0; jdx < j; jdx++) {
          printf("%.1f ", matriz[idx][jdx]);
        }
        printf("\n");
    }
    
    puts("");
    
    puts("MATRIZ TRANSPOSTA: ");
    matriz_transposta(i, j, matriz);
    
    return 0;
  }
