#include <stdio.h>

	int main(){
	
		int x;

		scanf("%d", &x);

		if(x % 3 == 0 && x % 5 == 0)
			printf("O numero %d eh divisivel por 3 e 5 simultaneamente\n", x);
		else
			printf("O numero %d nao eh divisivel por 3 e 5 simultaneamente\n", x);

        return 0;

	}
