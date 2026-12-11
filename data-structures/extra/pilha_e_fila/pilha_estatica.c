// DESTACA-SE PILHAS SEMPRE NAO VAZIAS, SE PEDIR FAZER VERIFICACAO SE EH VAZIA OU NAO


typedef struct pilha *p_pilha;

struct pilha {
    int *v;
    int topo; 
};


void empilhar (p_pilha p, int valor) {
    p -> v [p -> topo] = valor;
    p -> topo++;
}

int desempilhar (p_pilha p) {
    p -> topo--;
    return p -> v [p -> topo];
}



