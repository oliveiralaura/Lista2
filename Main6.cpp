#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <ctype.h>
#include <time.h>
#include <windows.h>

#define MAXFILA 10

#include "TADFila6.h"

int main(){
	TpFilaCirc Fila;
	TpElemento Elem;
	FCInicializar(Fila);
	char aux;
	
	while(!FCCheia(Fila.CONT)){
		printf("Qual elemento deseja inserir: ");
		scanf(" %c", &Elem.Elem);
		
		do{
			printf("\nQual a prioridade do elemento: ");
			scanf(" %c", &Elem.Prioridade);
			Elem.Prioridade = toupper(Elem.Prioridade);
			
		}while(Elem.Prioridade < 65 || Elem.Prioridade > 67);
		
		
		
		FCInserir(Fila, Elem);
		
		FCExibir(Fila);
		
		getch();
		clrscr();
		
	}
	
	return 0;
}
