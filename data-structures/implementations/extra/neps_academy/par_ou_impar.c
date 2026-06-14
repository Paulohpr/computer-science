#include <stdio.h>

    int main(){

        int bino, cino;

        scanf("%d", &bino);
        scanf("%d", &cino);

        if((bino + cino) % 2 == 0){
            puts("Bino");
        }
        else
            puts("Cino");

        return 0;
    }