#include <stdio.h>
//#include <math.h>

	int main() {
		int num, invertido = 0, original, n, digitos = 0;

		scanf("%d", &num);
		original = num;
	
		//int aux = num;
		//while (aux != 0) {
		//	aux = aux / 10;
		//	digitos++;
		//}

		//n = pow(10, digitos - 1);

		while (num != 0) {
			// invertido = invertido + ((num % 10) * n); 
			// n /= 10;
			invertido = invertido * 10 + num % 10;
			num = num / 10;
		}

		//printf("debug: (original) %d\n", original);
		//printf("debug: (invertido) %d\n", invertido);

		if (original == invertido) {
			printf("Esse numero eh capicua\n");
		}
		else {
			printf("Esse numero n eh capicua\n");
		}

		return 0;
	}