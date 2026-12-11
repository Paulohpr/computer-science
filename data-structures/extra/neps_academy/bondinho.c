#include <stdio.h>

    int main(){

        int a, m;

        scanf("%d", &a);
        scanf("%d", &m);

        if((a + m) <= 50)
            puts("S");
        else    
            puts("N");

        return 0;
    }