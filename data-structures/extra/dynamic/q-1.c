#include <stdio.h>
#include <stdlib.h>

int main() {
    char **string;
    int n;

    printf("Digite a qtd de strings: ");
    scanf("%d", &n);

    string = (char **) malloc(n * sizeof(char *));

    for (int i = 0; i < n; i++) {
        string[i] = (char *) malloc(30 * sizeof(char));
    }

    for (int i = 0; i < n; i++) {
    	scanf("%s", string[i]);
    }

    for (int i = 0; i < n; i++) {
    	printf("%s (string %d)\n", string[i], i + 1);
    }

    for (int i = 0; i < n; i++) {
        free(string[i]);
    }
    free(string);

    return 0;
}


/// De fato um vetor de ponteiros, ou seja um vetor que guarda endereços de memoria

#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;
    int *v[3];                      // vetor de 3 ponteiros para int

    v[0] = &a;
    v[1] = &b;
    v[2] = &c;

    // lendo os valores através dos ponteiros
    for (int i = 0; i < 3; i++) {
        printf("v[%d] aponta para %p, valor = %d\n", i, (void *)v[i], *v[i]);
    }

    // alterando as variáveis originais através do vetor
    *v[1] = 99;
    printf("b agora vale: %d\n", b);   // 99

    return 0;
}


// versao 100 dinamica:

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 3;

    // vetor de n ponteiros para int
    int **v = (int **) malloc(n * sizeof(int *));
    if (v == NULL) {
        printf("Erro de alocacao\n");
        return 1;
    }

    // cada posição aponta para um int alocado
    for (int i = 0; i < n; i++) {
        v[i] = (int *) malloc(sizeof(int));
        if (v[i] == NULL) {
            printf("Erro de alocacao\n");
            return 1;
        }
        *v[i] = (i + 1) * 10;          // 10, 20, 30
    }

    // leitura
    for (int i = 0; i < n; i++) {
        printf("v[%d] aponta para %p, valor = %d\n", i, (void *)v[i], *v[i]);
    }

    // alterando através do vetor
    *v[1] = 99;
    printf("v[1] agora vale: %d\n", *v[1]);   // 99

    // liberar: primeiro cada int, depois o vetor
    for (int i = 0; i < n; i++) {
        free(v[i]);
    }
    free(v);

    return 0;
}


// LABORAORIO 6:


// Q1)

typedef struct {
    char descricao[20];
} TipoPoder;

typedef struct {
    int id;
    char nome[20];
    float forca;
    TipoPoder poder;
} TipoLutador;

void fight(const TipoLutador* timeA, const TipoLutador* timeB, int n, TipoLutador* vencedores) {
    for (int i = 0; i < n; i++) {
        if(timeA[i].forca > timeB[i].forca) {
            vencedores[i] = timeA[i];
        }
        else {
            vencedores[i] = timeB[i];
        }
    }
}


// Q2) 


#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char pais[100];
    char local[100];
    int qtVisitas;
} TipoLocal;

int main() {
    int n;
    scanf("%d", &n);

    TipoLocal *locais = (TipoLocal *) malloc(n * sizeof(TipoLocal));
   
    if (locais == NULL) {
        puts("Erro na alocacao de memoria!");
        exit(1);
    }

    for (int i = 0; i < n; i++) {
        scanf("%s", locais[i].pais);
        scanf(" %[^\n]", locais[i].local);
        locais[i].qtVisitas = 1;
    }

    for (int i = 0; i < n; i++) {
        int pais_ja_contado = 0;
        for (int k = 0; k < i; k++) {
            if (strcmp(locais[i].pais, locais[k].pais) == 0) {
                pais_ja_contado = 1;
                break;
            }
        }

        if (pais_ja_contado) {
            continue;
        }

        for (int j = i + 1; j < n; j++) {
            if (strcmp(locais[i].pais, locais[j].pais) == 0) {
                int local_repetido = 0;
                for (int k = i; k < j; k++) {
                    if (strcmp(locais[k].pais, locais[j].pais) == 0 &&
                        strcmp(locais[k].local, locais[j].local) == 0) {
                        local_repetido = 1;
                        break;
                    }
                }

                if (!local_repetido) {
                    locais[i].qtVisitas++;
                }
            }
        }

        printf("%s %d\n", locais[i].pais, locais[i].qtVisitas);
    }

    free(locais);
    return 0;
}

// Q3)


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


    //Q4) 

    #include <stdio.h>

int main() {
    int dia_a, dia_b;
    int a, b, c, a2, b2, c2;

    scanf("%d %d:%d:%d", &dia_a, &a, &b, &c);
    scanf("%d %d:%d:%d", &dia_b, &a2, &b2, &c2);

    int total_a = (dia_a * 86400) + (a * 3600) + (b * 60) + c;
    int total_b = (dia_b * 86400) + (a2 * 3600) + (b2 * 60) + c2;

    if (total_b <= total_a) {
        puts("Data invalida!");
        return 0;
    }

    int duracao = total_b - total_a;

    printf("%d dia(s)\n", duracao / 86400);
    duracao = duracao % 86400;

    printf("%d hora(s)\n", duracao / 3600);
    duracao = duracao % 3600;

    printf("%d minuto(s)\n", duracao / 60);
    duracao = duracao % 60;

    printf("%d segundo(s)\n", duracao);

    return 0;
}