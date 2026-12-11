typedef struct pilha *p_pilha;
void empilhar (p_pilha p, int valor);

struct pilha {
	int *v;
	int topo;
};

void empilhar (p_pilha p, int valor) {
	p -> v[p -> topo] = valor;
	p -> topo++;
}


int desempilhar (p_pilha p) {
	p -> topo--;
	return p -> v[p -> topo];
}


