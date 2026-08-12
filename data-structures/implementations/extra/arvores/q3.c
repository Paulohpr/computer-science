void mostra_arvore(ab_int *raiz) {
    if (raiz == NULL) {
        printf("()");
    } else {
        printf("(%d ", raiz->dado);
        mostra_arvore(raiz->esq);
        printf(" ");
        mostra_arvore(raiz->dir);
        printf(")");
    }
}