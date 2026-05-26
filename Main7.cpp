#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <ctype.h>
#include <time.h>
#include <windows.h>

#define MAXFILA 100

#define MAXCHAR 25

#include "TADFila7.h"

int main(){
	TpFila Fila;
	TpDados Dado;
	int opc;
	srand(time(NULL));
	
	Inicializar(Fila);
	
	FILE *PtrArq = fopen("DadosVeiculos.txt", "r");
	
	
	do{
		opc = rand() % 2 + 1;
		
		switch(opc){
			case 1:
				if(!Cheia(Fila.qtd) || !feof(PtrArq)){
					Dado = Consumir(PtrArq);
					Inserir(Fila, Dado);
				}
				break;
			case 2:
				if(!Vazia(Fila.qtd))
					Excluir(Fila);
				
				break;
		}
		printf("-------------------------------------------------------- LISTA ---------------------------------------------------------\n");
		Exibir(Fila);
		printf("\n\n");
		Sleep(1000);
	}while(!kbhit());
	
	
	fclose(PtrArq);
	
	return 0;
}
