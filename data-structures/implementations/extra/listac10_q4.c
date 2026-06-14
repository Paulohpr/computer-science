#include <stdio.h>
#include <stdlib.h>

// prototipos de funcoes
void alocar_string(int t, char *s);

    void alocar_string(int t, char *s){
        s = (char *) malloc(t * sizeof(char));   
    }

    int main(){

        int tamanho_string;

        printf("Digte o tamanho da string: ");
        scanf("%d", &tamanho_string);

        char *string;

        alocar_string(tamanho_string, *string);    

    }
