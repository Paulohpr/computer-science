#include <stdio.h>

	int main(){
	
		int x, y;
		
		//printf("DEBUG: endereco de x: %p, endereco de y: %p\n", &x, &y);
		
		if(&x > &y)
			printf("X possui o maior endereco\n");
		else
			printf("Y possui o maior endereco\n");
		
	}
