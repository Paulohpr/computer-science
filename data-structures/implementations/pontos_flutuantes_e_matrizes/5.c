#include <stdio.h>

  void produto_matriz(int ii, int jj, int iidx, int jjdx, int m_a[ii][jj], int m_b[iidx][jjdx]) {
    int m_prod[ii][jjdx];

      for (int i = 0; i < ii; i++) {
        for (int j = 0; j < jjdx; j++) {
        m_prod[i][j] = 0;
        }
      }

    for (int i = 0; i < ii; i++) {
      for (int j = 0; j < jjdx; j++) {
        for (int p = 0; p < jj; p++) {
          m_prod[i][j] = m_prod[i][j] + m_a[i][p] * m_b[p][j];
        }
      }
    }

    for (int i = 0; i < ii; i++) {
      for (int j = 0; j < jjdx; j++) {
        printf("%d ", m_prod[i][j]);
      }
      puts("");
    }

  }


  int main() {
    int i, j, idx, jdx; 
    
    printf("Digte o tamanho da primeira matriz: [LINHA]x[COLUNA] ");
    scanf("%d %d", &i, &j);
  
    printf("Digte o tamanho da segunda matriz: [LINHA]x[COLUNA] ");
    scanf("%d %d", &idx, &jdx);
    
    int matriz_a[i][j];
    int matriz_b[idx][jdx];
    
    if (j != idx) {
      printf("Numero de colunas da primeira matriz eh diferente do numero de linhas da segunda matriz!!!\n");
      printf("Nao eh possivel calcular o produto das matrizes!");
      return 0;
    }
    
    printf("Digite os valores da primeira matriz [%d]x[%d]\n", i, j);
    
    for (int linha = 0; linha < i; linha++) {
      for (int coluna = 0; coluna < j; coluna++) 
        scanf("%d", &matriz_a[linha][coluna]);
    }
    
    printf("Digite os valores da segunda matriz [%d]x[%d]\n", idx, jdx);
    
    for (int linha = 0; linha < idx; linha++) {
      for (int coluna = 0; coluna < jdx; coluna++) 
        scanf("%d", &matriz_b[linha][coluna]);
    }
  
    produto_matriz(i, j, idx, jdx, matriz_a, matriz_b);
  }
