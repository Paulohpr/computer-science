#include <stdio.h>
#include <stdlib.h>

	int main(){
	
		int i, *pt_i = NULL;
		float r, *pt_r = NULL;
		char c, *pt_c = NULL;
		
		i = 10, r = 20, c = '9';
		
		pt_i = &i;
		pt_r = &r;
		pt_c = &c;
		
		printf("[ANTES] o valor do pt_i: %d, o valor do pt_r: %.2f, o valor do pt_c: %c\n\n", *pt_i, *pt_r, *pt_c);
		
		*pt_i = 1;
		*pt_r = 2;
		*pt_c = '3';
		
		printf("[DEPOIS] o valor do pt_i: %d, o valor do pt_r: %.2f, o valor do pt_c: %c\n", *pt_i, *pt_r, *pt_c);
		
		return 0;
	
	
	}
