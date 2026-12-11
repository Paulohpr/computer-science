#include <stdio.h>

  int matriz_determinante(int m[3][3]) { // metodo de sarrus
    int det;
    
    det = (m[0][0] * m[1][1] * m[2][2]) +
      (m[0][1] * m[1][2] * m[2][0]) +
      (m[0][2] * m[1][0] * m[2][1]) -
      (m[0][2] * m[1][1] * m[2][0]) -
      (m[0][1] * m[1][0] * m[2][2]) -
      (m[0][0] * m[1][2] * m[2][1]);

    return det;
  }

  int main() {
    int matriz[3][3];
    
    printf("Digite os valores da matriz[3][3]: ");
    
    for (int i = 0; i < 3; i++) {
          for (int j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
          }
    }
    
    printf("%d\n", matriz_determinante(matriz));
    
    return 0;
  }
