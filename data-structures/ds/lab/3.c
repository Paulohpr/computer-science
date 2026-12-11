#include <stdio.h>
#include <string.h>

typedef struct {
    char pais[100];
    char local[100];
    int qtVisitas;
} TipoLocal;


int main() {
   int n;
   
   scanf("%d", &n);
   
   TipoLocal tl[n];
   
   for (int i = 0; i < n; i++) {
    scanf("%s", tl[i].pais);
    fgets(tl[i].local, 100, stdin);
   }
   
   int cont, duplicado;
   for (int i = 0; i < n; i++) {
   cont = 0;

    for (int j = 0; j < n; j++) {
      if (strcmp(tl[i].pais, tl[j].pais) == 0) {
        duplicado = 0;

        for (int k = 0; k < j; k++) {
          if (strcmp(tl[j].pais, tl[k].pais) == 0 && strcmp(tl[j].local, tl[k].local) == 0) {
            duplicado = 1;
            break;
          }
        }
        if (!duplicado) {
          cont++;
        }
      }
    }
    tl[i].qtVisitas = cont;
   }
   

  char apareceu[n][100];
  int flag;

   memset(apareceu, '\0', sizeof(apareceu)); // para evitar lixo de memoria, eh necessario usar essa funcao pra evitar erro de VLA 

   for (int i = 0; i < n; i++) {
    flag = 0;

    for (int j = 0; j < n; j++) {
      if (strcmp(apareceu[j], tl[i].pais) == 0) {
        flag = 1;
        break;
      }
    }
    if (flag == 0) {
      printf("%s %d\n", tl[i].pais, tl[i].qtVisitas);
      strcpy(apareceu[i], tl[i].pais);
    }
    
  }
}
    




