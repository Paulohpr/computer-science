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