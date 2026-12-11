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
        return 1;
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