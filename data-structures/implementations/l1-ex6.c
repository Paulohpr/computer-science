#include <stdio.h>

	int main(){

		int numero , maior_numero, menor_numero ;

		printf("Digite uma lista: ");
		scanf("%d", &numero);		
		maior_numero = numero;
		menor_numero = numero;		

		for(int i = 0; i < 7; i++){
			scanf("%d", &numero);
			if(numero > maior_numero){
				maior_numero = numero;
			}
			if(numero < menor_numero){
				menor_numero = numero;
			}
		}

		int dif_absoluta;

			dif_absoluta = maior_numero - menor_numero;

		printf("A diferenca absoluta eh: %d\n", dif_absoluta);

		return 0;
	}
