#include <stdio.h>

// prototipo de funcao

    int matriz_quadrada(int x, int y);
    void preencher_matriz(int x, int y);
    int matriz_simetrica(int x, int y, int m[x][y]);

    int matriz_quadrada(int x, int y){
   
         if(x == y)  
            return 1; // verdadeiro
        else 
            return 0; // falso
    
    }

    void preencher_matriz(int x, int y){
        
        int matriz[x][y];
        
        printf("DIgite os respectivos valores da matriz: ");
        for(int xdx = 0; xdx < x; xdx++){
            for(int ydx = 0; ydx < y; ydx++){
                scanf("%d", &matriz[xdx][ydx]);
            }
        }   

        matriz_simetrica(x, y, matriz);
    }


    int matriz_simetrica(int x, int y, int m[x][y]){
         
       for(int i = 0; i < x; i++){
            for(int j = 0; j < y; j++){
                if(m[i][j] != m[j][i]){
                    printf("Essa matriz nao eh simetrica!\n");
                    return 0;
                }        
            }        
        }

        printf("Essa matriz eh simetrica!\n");
        return 0;
    }

    int main(){
 
        int i, j;
        
        printf("Digite o tamanho da matriz [LINHAS][COLUNAS]: ");
        scanf("%d %d", &i, &j);                

        if(matriz_quadrada(i, j) == 1)
            preencher_matriz(i, j);
        else
            printf("Esta matriz nao eh quadrada!\n");
       
        return 0;
    }
