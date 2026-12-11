#include <stdio.h>
#include <stdlib.h>

typedef struct no *p_no;

struct no{
	int chave;
	p_no esq, dir, pai; // pai eh uma implementacao opcional, usado p 						buscar antecessor e sucessor
};


p_no criar_arvore() {
	return NULL;
}


void destruir_arvore(p_no raiz) {
	if (raiz == NULL) {
		return;
	}
	destruir_arvore(raiz -> esq);
	destruir_arvore(raiz -> dir);

	free(raiz);
	raiz = NULL;
}


p_no buscar(p_no raiz, int chave) {
	if (raiz == NULL || chave == raiz -> chave) {
		return raiz;
	}
	if (chave < raiz -> chave) {
		return buscar(raiz -> esq, chave);
	}
	else {
		return buscar(raiz -> dir, chave);
	}
}


p_no inserir(p_no raiz, int chave) {
	p_no novo;
	if (raiz == NULL) {
		novo = (p_no) malloc(sizeof(struct no));

		if (novo == NULL) {
			puts("Erro na alocacao de memoria!");
			exit(1);
		}

		novo -> chave = chave;
		novo -> dir = novo -> esq = novo -> pai = NULL;

		return novo;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = inserir(raiz -> esq, chave);
		raiz -> esq -> pai = raiz; // opcional somente se for implementado a struct com pai
	}
	else {
		raiz -> dir = inserir(raiz -> dir, chave);
		raiz -> dir -> pai = raiz; // opcional ...
	}
	return raiz;
}


p_no minimo(p_no raiz) {
	if (raiz == NULL || raiz -> esq == NULL) {
		return raiz;
	}
	return minimo(raiz -> esq);
}


p_no maximo(p_no raiz) {
	if (raiz == NULL || raiz -> dir == NULL) {
		return raiz;
	}
	return maximo(raiz -> dir);
}


p_no ancestral_a_direita(p_no x) {
	if (x == NULL) {
		return NULL;
	}
	if (x -> pai == NULL || x -> pai -> esq == x) {
		return x -> pai;
	}
	else {
		return ancestral_a_direita(x -> pai);
	}
}


p_no sucessor(p_no x) {
	if (x -> dir != NULL) {
		return minimo(x -> dir);
	}
	else {
		return ancestral_a_direita(x);
	}
}


p_no ancestral_a_esquerda(p_no x) {
    if (x == NULL) {
        return NULL;
    }
    if (x -> pai == NULL || x -> pai -> dir == x) {
        return x -> pai;
    }
    return ancestral_a_esquerda(x -> pai);
}


p_no antecessor(p_no x) {
    if (x -> esq != NULL) {
        return maximo(x -> esq);
    }
    return ancestral_a_esquerda(x);
}


void remover_sucessor(p_no raiz) {
	p_no min = raiz -> dir;
	p_no pai = raiz;

	while (min -> esq != NULL) {
		pai = min;
		min = min -> esq;
	}
	if (pai -> esq == min) {
		pai -> esq = min -> dir;
	}
	else {
		pai -> dir = min -> dir;
	}
	raiz -> chave = min -> chave;
	free(min);
}


p_no remover_rec(p_no raiz, int chave) {
	if (raiz == NULL) {
		return raiz;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = remover_rec(raiz -> esq, chave);
	}
	else if (chave > raiz -> chave) {
		raiz -> dir = remover_rec(raiz -> dir, chave);
	}

	else if (raiz -> esq == NULL) {
		return raiz -> dir;
	}
	else if (raiz -> dir == NULL) {
		return raiz -> esq;
	}
	else {
		remover_sucessor(raiz);
	}
	return raiz;
}


void imprimir_em_ordem(p_no raiz) {
	if (raiz == NULL) {
		return;
	}
	imprimir_em_ordem(raiz -> esq);
	printf("%d ", raiz -> chave);
	imprimir_em_ordem(raiz -> dir);
}


void imprimir_visual(p_no raiz, int espaco) {
	if (raiz == NULL) {
		return;
	}
	espaco += 5;
	imprimir_visual(raiz -> dir, espaco);
	printf("\n");

	for (int i = 6; i < espaco; i++) {
		printf(" ");
	}
	printf("%d\n", raiz -> chave);

	imprimir_visual(raiz -> esq, espaco);
}



	// Main para debugar (gerado por ia)
	int main() {
		p_no raiz = criar_arvore();

    // 1. Inserção (mesma árvore dos slides)
    int chaves[] = {8, 3, 1, 7, 4, 5, 13, 10, 12, 14};
    int n = 10;
    for (int i = 0; i < n; i++) {
        raiz = inserir(raiz, chaves[i]);
    }

    printf("=== ARVORE INICIAL (Em-ordem) ===\n");
    imprimir_em_ordem(raiz);
    printf("\n\n=== ESTRUTURA VISUAL ===");
    imprimir_visual(raiz, 0);

    // 2. Teste de Mínimo e Máximo
    printf("\n=== EXTREMOS ===\n");
    printf("Minimo: %d\n", minimo(raiz)->chave); // Esperado: 1
    printf("Maximo: %d\n", maximo(raiz)->chave); // Esperado: 14

    // 3. Teste de Busca
    printf("\n=== BUSCA ===\n");
    printf("Buscando 10: %s\n", buscar(raiz, 10) != NULL ? "Encontrado" : "Nao encontrado");
    printf("Buscando 11: %s\n", buscar(raiz, 11) != NULL ? "Encontrado" : "Nao encontrado");

    // 4. Teste de Sucessor e Antecessor
    printf("\n=== SUCESSOR E ANTECESSOR ===\n");
    p_no no3 = buscar(raiz, 3);
    p_no no5 = buscar(raiz, 5);
    p_no no14 = buscar(raiz, 14);
    p_no no8 = buscar(raiz, 8);

    printf("Sucessor de 3 (tem filho dir): %d\n", sucessor(no3)->chave);   // Esperado: 4
    printf("Sucessor de 5 (sobe ancestral): %d\n", sucessor(no5)->chave);  // Esperado: 7
    printf("Sucessor de 14 (maximo): %s\n", sucessor(no14) == NULL ? "NULL" : "Erro");
    printf("Antecessor de 8 (raiz): %d\n", antecessor(no8)->chave);        // Esperado: 7

    // 5. Teste dos 3 Casos de Remocao
    printf("\n=== REMOCOES ===\n");

    // Caso 1: Nó folha (12)
    printf("Removendo 12 (folha): ");
    raiz = remover_rec(raiz, 12);
    imprimir_em_ordem(raiz);
    printf("\n");

    // Caso 2: Nó com 1 filho (4, que tem apenas o 5 à direita)
    printf("Removendo 4 (1 filho): ");
    raiz = remover_rec(raiz, 4);
    imprimir_em_ordem(raiz);
    printf("\n");

    // Caso 3: Nó com 2 filhos (3, que tem 1 e 7)
    printf("Removendo 3 (2 filhos): ");
    raiz = remover_rec(raiz, 3);
    imprimir_em_ordem(raiz);
    printf("\n");

    printf("\n=== ESTRUTURA VISUAL FINAL ===");
    imprimir_visual(raiz, 0);

    // 6. Liberação de memória
    destruir_arvore(raiz);
    raiz = NULL;

    return 0;



	}