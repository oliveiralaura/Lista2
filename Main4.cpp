#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <ctype.h>
#include <time.h>
#include <windows.h>

#define MAX 75

#include "TADFila4.h"

int main(){
	TpFila Fila;
	TpCliente Cliente;
	
	Inicializar(Fila);
	
	int ut = 0, qtd;
	int atendidos = 0;
	int tempoTotal = 0;

	srand(time(NULL));
	
	do{
		printf("Quantos caixas estao disponiveis? [1-4]\n");
		scanf("%d", &qtd);
	}while(qtd < 1 || qtd > 4);
	
	TpCaixa Caixa[qtd];
	
	for(int i = 0; i < qtd; i++){
		Caixa[i].ocupado = 0;
		Caixa[i].pessoas = 0;
		Caixa[i].tempo = 0;
	}
	
	while(!kbhit() && !Cheia(Fila.FIM)){
		system("cls");
		
		if(ut % 3 == 0 && !Cheia(Fila.FIM)){
			Cliente.tipo = rand() % 3 + 1;
			Cliente.espera = 0;
			
			PUSH(Fila, Cliente);
		}
		
		for(int i = 0; i < qtd; i++){
			
			if(Caixa[i].ocupado == 0 && !Vazia(Fila.FIM)){
				
				Caixa[i].ocupado = 1;
				Caixa[i].Cliente = POP(Fila);
				
				if(i == 0)
					Caixa[i].Cliente.espera = 5;
				else if(i == 1)
					Caixa[i].Cliente.espera = 2;
				else if(i == 2)
					Caixa[i].Cliente.espera = 4;
				else 
					Caixa[i].Cliente.espera = 7;
					
				Caixa[i].Cliente.espera = Caixa[i].tempo;
			}
		}
		
		for(int i = 0; i < qtd; i++){
			if(Caixa[i].ocupado == 1){
				
				Caixa[i].Cliente.espera--;
				
				if(Caixa[i].Cliente.espera <= 0){

					Caixa[i].ocupado = 0;
					Caixa[i].pessoas++;

					atendidos++;
					tempoTotal += Caixa[i].tempo;
				}
			}
		}
		
		printf("UT: %d\n\n", ut);

		printf("Fila:\n");
		Exibir(Fila);

		printf("\nCaixas:\n");

		for(int i = 0; i < qtd; i++){

			printf("Caixa %d -> ", i+1);

			if(Caixa[i].ocupado)
				printf("Atendendo | Tempo restante: %d\n", Caixa[i].Cliente.espera);
			else
				printf("Livre\n");
		}

		if(atendidos > 0)
			printf("\nTempo medio: %.2f\n", (float)tempoTotal / atendidos);
			
		Sleep(1000);
		
		printf("\n\n");
		
		ut++;
	}
	
	return 0;
}
