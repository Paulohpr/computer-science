#include <stdio.h>
#include <string.h>

typedef struct {
    char pais[100];
    char local[100];
    int qtVisitas; // Opcional nesta nova abordagem, mas mantido para cumprir a struct
} TipoLocal;

int main() {
    int n;
    scanf("%d", &n);

    TipoLocal Tl[n];

    for (int i = 0; i < n; i++) {
        scanf("%s", Tl[i].pais);
        fgets(Tl[i].local, 100, stdin);
        
        // Boa prática: remover o '\n' que o fgets captura no final da string
        Tl[i].local[strcspn(Tl[i].local, "\r\n")] = 0; 
    }

    // Processamento e Saída juntos
    for (int i = 0; i < n; i++) {
        int paisJaProcessado = 0;
        
        // 1. Verifica se este país já apareceu ANTES no vetor
        for (int j = 0; j < i; j++) {
            if (strcmp(Tl[i].pais, Tl[j].pais) == 0) {
                paisJaProcessado = 1;
                break;
            }
        }

        // 2. Se for a primeira vez que vemos este país, contamos os lugares únicos dele
        if (!paisJaProcessado) {
            int lugaresUnicos = 0;
            
            for (int j = 0; j < n; j++) {
                if (strcmp(Tl[j].pais, Tl[i].pais) == 0) {
                    
                    // Verifica se este lugar específico já apareceu antes DESTE índice j
                    int localJaContado = 0;
                    for (int k = 0; k < j; k++) {
                        if (strcmp(Tl[k].pais, Tl[j].pais) == 0 && strcmp(Tl[k].local, Tl[j].local) == 0) {
                            localJaContado = 1;
                            break;
                        }
                    }
                    
                    if (!localJaContado) {
                        lugaresUnicos++;
                    }
                }
            }
            
            // Grava na struct conforme exigência e imprime a saída
            Tl[i].qtVisitas = lugaresUnicos;
            printf("%s %d\n", Tl[i].pais, Tl[i].qtVisitas);
        }
    }
    
    return 0;
}