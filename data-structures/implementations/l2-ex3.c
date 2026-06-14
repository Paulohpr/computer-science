#include <stdio.h>

// prototipos de funcao

    void preencher_matriz(int x, int y);
    void matriz_transposta(int x, int y, float m[x][y]);

    void preencher_matriz(int x, int y){
            
            float matriz[x][y];
            
            printf("Digite os respectivos valores da matriz: ");
            for(int xdx = 0; xdx < x; xdx++){
                for(int ydx = 0; ydx < y; ydx++){
                    scanf("%f", &matriz[xdx][ydx]);
                }
            }  
        matriz_transposta(x, y, matriz); 
    }

    void matriz_transposta(int x, int y, float m[x][y]){

        float matriz_t[y][x]; // vai armazenar a matriz transposta com base a MATRIZ original
        
        for(int idx = 0; idx < x; idx++){
            for(int jdx = 0; jdx < y; jdx++){
                matriz_t[jdx][idx] = m[idx][jdx]; 
            }
        }
        
        printf("\n\n");

        printf("MATRIZ ORIGINAL: \n\n");
        for(int idx = 0; idx < x; idx++){
            for(int jdx = 0; jdx < y; jdx++){
                printf(" %.1f ", m[idx][jdx]);
            }
            printf("\n");
        }
        
        printf("\n\n");

        printf("MATRIZ TRANSPOSTA: \n\n");
        for(int idx = 0; idx < y; idx++){
            for(int jdx = 0; jdx < x; jdx++){
                printf(" %.1f ", matriz_t[idx][jdx]);
            }
            printf("\n");
        }
    }


    int main(){

        int i, j;
        
        printf("Digite o tamanho da matriz [LINHAS][COLUNAS]: ");
        scanf("%d %d", &i, &j);     

        preencher_matriz(i, j);      

        return 0;     
    }
