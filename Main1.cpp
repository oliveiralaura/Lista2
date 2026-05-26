#include <stdio.h>
#include <conio2.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdlib.h> 
#include <time.h> 

#define MAXFILA 10

#include "TAD1.h"

int main(){
	TpFila Fila;
	Inicializar(Fila);
	int op, num;
	
	srand(time(NULL));
	
	do
	{
		op = rand()%2 +1;
		
		if(op == 1){
			printf("\nInsercao de item: \n");
			if(!Cheia(Fila.FIM)){
				PUSH(Fila, rand()%100 +1);
			}else
				printf("\nFila ja esta cheia \n");
				
		}else{
			printf("\nRemocao de item: \n");
			if(!Vazia(Fila.FIM)){
				printf("Elemento retirado: %d\n", POP(Fila));
			}else
				printf("\nFila esta vazia \n");
		}
		
		if(!Vazia(Fila.FIM))
			Exibir(Fila);
		else
			printf("\nFila esta vazia \n");
		
		
		
		
	}while(!kbhit());

	
	return 0;
}
