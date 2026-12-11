void em_lista(ab_char **p_raiz) {
	if (p_raiz == NULL || *p_raiz == NULL) {
		return;
	}

	while((*p_raiz) -> dir != NULL) {
		rotaciona_esquerda(p_raiz);
	}

	em_lista(&(*p_raiz) -> esq);
}




int altura(p_no raiz) {
	if (raiz == NULL) {
		return 0;
	}

	p_no h_esq = altura(raiz -> esq);
	p_no h_dir = altura(raiz -> dir);

	if (h_esq > h_dir) {
		return h_esq + 1;
	}
	else {
		return h_dir + 1;
	}
}


int qtd_nos(p_no raiz) {
	if (raiz == NULL) {
		return 0;
	}

	return qtd_nos(raiz -> esq) + qtd_nos(raiz -> dir) + 1;
}


p_no busca(p_no raiz, int chave) {
	if (raiz == NULL || raiz -> chave == chave) {
		return raiz;
	}

	p_no esq = busca(raiz -> esq, chave);

	if (esq != NULL) {
		return esq;
	}

	return busca(raiz -> dir, chave);
}



struct no {
	int chave;
	struct no *esq, *dir;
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
}


p_no inserir_elementos(p_no raiz, int chave) {
	p_no novo;

	if (raiz == NULL) {
		novo = (p_no) malloc(sizeof(struct no));

		if (novo == NULL) {
			puts("Erro na alocacao de memoria!");
			exit(1);
		}

		novo -> chave = chave;
		novo -> esq = novo -> dir = NULL;
		return novo;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = inserir_elementos(raiz -> esq, chave);
	}
	else {
		raiz -> dir = inserir_elementos(raiz -> dir, chave);
	}

	return raiz;
}


p_no remover_elementos(p_no raiz, int chave) {
	if (raiz == NULL) {
		return NULL;
	}

	if (chave < raiz -> chave) {
		raiz -> esq = remover_elementos(raiz -> esq, chave);
	}
	else if (chave > raiz -> chave) {
		raiz -> dir = remover_elementos(raiz -> dir, chave);
	}

	else if (raiz -> esq == NULL) {
		return raiz -> dir;

		/*p_no temp = raiz -> dir;
		free(raiz);
		return temp;*/
	}
	else if (raiz -> dir == NULL) {
		return raiz -> esq;

		/*p_no temp = raiz -> esq;
		free(raiz);
		return temp;*/
	}
	else {
		remover_sucessor(raiz);
	}

	return raiz;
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
}


void imprimir_emordem(p_no raiz) {
	if (raiz == NULL) {
		return;
	}

	imprimir_emordem(raiz -> esq);
	printf("%d ", raiz -> chave);
	imprimir_emordem(raiz -> dir);
}



p_abb inserir_elementos(p_abb raiz, int chave) {
	p_abb novo;

	if (raiz == NULL) {
		novo = (p_abb) malloc(sizeof(struct abb_int));

		if (novo == NULL) {
			puts("Erro alocacacao de memoria!");
			exit(1);
		}

		novo -> chave = chave;
		novo -> dir = novo -> esq = NULL;
		return novo;
	}

	if (chave <= raiz -> chave) {
		raiz -> esq = inserir_elementos(raiz -> esq, chave);
	}
	else {
		raiz -> dir = inserir_elementos(raiz -> dir, chave);
	}

	return raiz;
}


void imprimir_elemento(p_abb raiz) {
	if (raiz == NULL) {
		printf("()");
		return;
	}

	printf("(%d ", raiz -> chave);
	imprimir_elemento(raiz -> esq);
	printf(" ");
	imprimir_elemento(raiz -> dir);
	printf(")");
}