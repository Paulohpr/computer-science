void em_lista(ab_char **raiz) {
    if (raiz == NULL || *raiz == NULL) {
        return;
    }

    while ((*raiz)->dir != NULL) {
        rotaciona_esquerda(raiz);
    }

    em_lista(&((*raiz)->esq));
}