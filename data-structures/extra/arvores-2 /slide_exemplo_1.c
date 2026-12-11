typedef struct no *p_no;

struct no {
    int dado;
    p_no esq, dir; // pai
};


p_no criar_arvore(int x, p_no esq, p_no dir) {
    p_no r = malloc(sizeof(struct no));
    
    r -> dado = x;
    r -> esq = esq;
    r -> dir = dir;

    return r;
}


p_no procurar_no(p_no raiz, int x) {
    if (raiz == NULL || raiz -> dado == x)
        return raiz;

    p_no esq = procurar_no(raiz -> esq, x);
    
    if (esq != NULL)
        return esq;

    return procurar_no(raiz -> dir, x);
}


int numero_nos(p_no raiz) {
    if (raiz == NULL)
        return 0;
    return numero_nos(raiz -> esq) + numero_nos(raiz -> dir) + 1;
}


int altura(p_no raiz) {
    if (raiz == NULL)
        return 0;
    int b_esq = altura(raiz -> esq);
    int b_dir = altura(raiz -> dir);
    return 1 + (b_esq > b_dir ? b_esq : b_dir);
}


void pre_ordem(p_no raiz) {
    if (raiz != NULL) {
        printf("%d ", raiz -> dado);
        pre_ordem(raiz -> esq);
        pre_ordem(raiz -> dir);
    }
}


void pos_ordem(p_no raiz) {
    if (raiz != NULL) {
        pos_ordem(raiz -> esq);
        pos_ordem(raiz -> dir);
        printf("%d ", raiz -> dado);
    }
}


void inordem(p_no raiz) {
    if (raiz != NULL) {
        inordem(raiz -> esq);
        printf("%d ", raiz -> dado);        
        inordem(raiz -> dir);        
    }
}


void percurso_em_largura(p_no raiz) {
     p_fila fila = criar_fila ();
     enfileirar(fila , raiz);
    
    while (! fila_vazia(fila)) {     
    raiz = desenfileirar(fila);

    if (raiz != NULL) {
         enfileirar(fila , raiz ->esq);
         enfileirar(fila , raiz ->dir);
         printf("%d ", raiz ->dado); /* visita raiz */
        }
    }
    destruir_fila(fila);
 }


