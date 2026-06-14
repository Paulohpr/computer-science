#include <stdio.h>

    int main(){

            // 0 virado para esquerda
            // 1 virado p/direita

            int p, r; // as portas

            scanf("%d %d", &p, &r);

            if(p == 0){
                puts("C");
            }
            else if(p == 1 && r == 0){
                puts("B");
            }
            else if(p == 1 && r == 1){
                puts("A");
            }

        return 0;
    }