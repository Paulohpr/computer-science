#include <stdio.h>

#define TAM 3

	void preencher_matriz(int m[TAM][TAM]){
		printf("Digite os valores da MATRIZ 3X3: ");
		for(int i = 0; i < TAM; i++){
			for(int j = 0; j < TAM; j++){
				scanf("%d", &m[i][j]);	
			} 
		}
	}

	int det_matriz(int m[TAM][TAM]){
		int nova_matriz[TAM][TAM + 2];
		
		for(int i = 0; i < TAM; i++){
			for(int j = 0; j < TAM; j++){
				nova_matriz[i][j] = m[i][j];	
			} 
		}

		for(int i = 0; i < TAM; i++){
			for(int j = TAM; j < TAM + 2; j++){
				nova_matriz[i][j] = m[i][j - TAM];	
			} 
		}
		
		printf("\n");
		printf("CALCULANDO O DETERMINANTE DA MATRIZ ... \n\n");
		for(int i = 0; i < TAM; i++){
			for(int j = 0; j < TAM + 2; j++){
				printf(" %d ", nova_matriz[i][j]);	
			} 
			printf("\n");
		}

		int det;
		
		det = (nova_matriz[0][0] * nova_matriz[1][1] * nova_matriz[2][2] + nova_matriz[0][1] * nova_matriz[1][2] * nova_matriz[2][3] + nova_matriz[0][2] * nova_matriz[1][3] * nova_matriz[2][4]) - (nova_matriz[0][2] * nova_matriz[1][1] * nova_matriz[2][0] + nova_matriz[0][3]  * nova_matriz[1][2] * nova_matriz[2][1] + nova_matriz[0][4] * nova_matriz[1][3] * nova_matriz[2][2]);
		
		printf("O determinante eh %d\n", det);

	}

	int main(){		
		int matriz[TAM][TAM];
		
		preencher_matriz(matriz);
		
		printf("\n");
		printf("MATRIZ 3x3: \n\n");

		for(int i = 0; i < TAM; i++){
			for(int j = 0; j < TAM; j++){
				printf("%d ", matriz[i][j]);	
			} 
			printf("\n");
		}

		det_matriz(matriz);		
		
		return 0;
	}
