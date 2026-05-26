#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <ctype.h>
#include <time.h>

#define MAX 75

#include "TADFila.h"

int main(){
	TpFila Fila;
	TpProcessador P;
	int ut = 0;
	
	Inicializar(Fila);
	
	srand(time(NULL));

	for(int i = 0; i < MAX; i++){
		PUSH(Fila, rand() % 4 + 1);
	}
	
	P.ocupado = 0;
	
	while(!Vazia(Fila.FIM)){
		if(ut % 2 == 0 && P.ocupado == 0){
			P.ocupado = 1;
			P.atual = POP(Fila);
			
			
		}
		
		P.atual.tempo--;
		if(P.atual.tempo == 0)
			P.ocupado = 0;
		
		ut++;
		printf("\n------------------------------- Tempo de Execucao: %d -------------------------------\n", ut);
		Exibir(Fila);
		getch();
	}
	
	return 0;
	
}
