#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <ctype.h>
#include <time.h>
#include <windows.h>

#define MAX 75

#define MAXC 2

#include "TADFila5.h"

int main(){
	TpFila Fila[MAXC];
	TpCarro Carro;
	TpCabine Cabine[MAXC];
	
	int ut = 0, qtdC = 0, qtdT = 0;
	
	srand(time(NULL));
	
	Inicializar(Fila[0]);
	Inicializar(Fila[1]);
	
	InicializarC(Cabine);
	
	do{
		InserirNaFila(Carro, ut, Fila);
		
		printf("\nFila 0\n");
		
		Exibir(Fila[0]);
		
		printf("\nFila 1\n");
		
		Exibir(Fila[1]);
		
		printf("\n------------------------------------------------------------------------------------------------------------------------\n");
		
		for(int i = 0; i < MAXC; i++){
			
			if(Cabine[i].ocupada == 0 && !Vazia(Fila[i].FIM)){
				Cabine[i].Atual = POP(Fila[i]);
				qtdC++;
				qtdT += ut - Cabine[i].Atual.chegada;
				Cabine[i].ocupada = 1;
			}
			
			if(Cabine[i].ocupada == 1){
				Cabine[i].Atual.tempo--; 
				
				if(Cabine[i].Atual.tempo <= 0)
					Cabine[i].ocupada = 0;
				
					
			}
			
			printf("\nCabine %d - ", i);
			
			if(Cabine[i].ocupada == 0)
				printf("Livre\n");
			else
				printf("Ocupada\n");
		}
		
		Sleep(1000);
		clrscr();
		ut++;
		
	}while(!kbhit());
	
	
	printf("\n Tempo Medio:  %f", (float)qtdT/qtdC);
	return 0;
}
