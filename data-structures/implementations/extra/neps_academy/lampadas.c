#include <stdio.h>

    int main() {

            int a = 0, b = 0, n, i, lampada; // 1 = lampada a, 2 = lampada b

            scanf("%d", &n);

            for(i = 0; i < n; i++){
                scanf("%d", &lampada);
                
                if(lampada == 1){
                    if(a == 1)
                        a = 0; // desligada
                    else{
                        a = 1; // ligada
                    }

                    //printf("Debug: (PRIMEIRO IF)\n\n");
                    //printf("%d\n", a);
                    //printf("%d\n", b);
                }
                 
                else if(lampada == 2){
                    if(a == 1)
                        a = 0; // desligada
                    else if(a == 0)
                        a = 1; // ligada
                    
                    if(b == 1)
                        b = 0; // desligada
                    else if (b == 0)
                        b = 1; // ligada

                    //printf("Debug: (SEGUNDO ELSE IF)\n\n");
                    //printf("%d\n", a);
                    //printf("%d\n", b);
                }
            }
            //puts("final: ");
            printf("%d\n", a);
            printf("%d\n", b);

        return 0;
    }