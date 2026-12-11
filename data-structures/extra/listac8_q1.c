#include <stdio.h>

    int somatorio(int y){
        if(y == 0)
            return 0;
        
        return y + somatorio(y - 1);    
    }



    int main(){

        int n;

        scanf("%d", &n);
        printf("%d\n", somatorio(n));
    }
