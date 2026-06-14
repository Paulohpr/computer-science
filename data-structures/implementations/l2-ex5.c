#include <stdio.h>

// prototipo das funcoes

void preencher_matriz(int x, int y, int xx, int yy, int m_a[x][y], int m_b[xx][yy]);

	void preencher_matriz(int x, int y, int xx, int yy, int m_a[x][y], int m_b[xx][yy]){
		printf("Digite os valores da primeira matriz: ");
		for(int i = 0; i < x; i++){
			for(int j = 0; j < y; j++){
				scanf("%d", &m_a[i][j]);
			}	
		}
		printf("Digite os valores da segunda matriz: ");
		for(int i = 0; i < xx; i++){
			for(int j = 0; j < yy; j++){
				scanf("%d", &m_b[i][j]);
			}	
		}
	}

	int main(){

		int i, j, ii, jj;
		
		printf("Digte o tamanho da primeira MATRIZ [linhas, colunas]: ");
		scanf("%d %d", &i, &j);
	
		printf("Digte o tamanho da segunda MATRIZ [linhas, colunas]: ");
		scanf("%d %d", &ii, &jj);
		printf("\n");
	
		if(i != jj){
			printf("Nao eh possivel calcular o produto dessa matriz, pois o numero de linhas da primeira matriz eh diferente do numero de colunas da segunda matriz!!\n");
		return 0;
		}

		int mat_a[i][j], mat_b[ii][jj];
		
		preencher_matriz(i, j, ii, jj, mat_a, mat_b);

        return 0;	
	}
