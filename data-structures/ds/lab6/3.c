#include <stdio.h>
#include <stdlib.h>

void troca(int *a, int *b) {
	int aux;

	aux = *a;
	*a = *b;
	*b = aux;
}

void aloca(int **p, int n) {
	*p = (int *) malloc(n * sizeof(int));
}


void atribui(int *p, int valor) {
	p[0] = valor;
}


	int main() {
		int a, b, n, valor;
		int *v = NULL;

		scanf("%d %d %d %d", &a, &b, &n, &valor);

		troca(&a, &b);
		aloca(&v, n);
		atribui(&v[0], valor);

		printf("%d, %d, %d", a, b, v[0]);
		free(v);
	}