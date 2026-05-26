struct TpCliente{
	int tipo;
	int espera;
};

struct TpFila{
	int FIM;
	TpCliente Cliente[MAX];
};

struct TpCaixa{
	int tempo;
	int pessoas;
	int ocupado;
	TpCliente Cliente;
};

void Inicializar(TpFila &Fila){
	Fila.FIM = -1;
}

int Vazia(int fim){
	return fim == -1;
}

int Cheia(int fim){
	return fim == MAX-1;
}

void Ordena(TpFila &F, int pos){
	for(int i = F.FIM; i>pos; i--){
		F.Cliente[i] = F.Cliente[i-1];
	}
}

void PUSH(TpFila &Fila, TpCliente Cliente){

	int pos = 0;

	if(Cliente.tipo == 1){

		while(pos <= Fila.FIM && Fila.Cliente[pos].tipo == 1)
			pos++;

	}else if(Cliente.tipo == 2){

		while(pos <= Fila.FIM && Fila.Cliente[pos].tipo != 3)
			pos++;

	}else{
		pos = Fila.FIM + 1;
	}

	Fila.FIM++;

	Ordena(Fila, pos);

	Fila.Cliente[pos] = Cliente;
}

TpCliente POP(TpFila &Fila){
	TpCliente Aux = Fila.Cliente[0];
	
	for(int i = 0; i < Fila.FIM; i++)
		Fila.Cliente[i] = Fila.Cliente[i+1];
	
	Fila.FIM--;
	
	return Aux;
}

void Exibir(TpFila F){
	TpCliente Aux;
	
	while(!Vazia(F.FIM)){
		Aux = POP(F);
		printf("%d - Tipo %d\n", Aux.espera, Aux.tipo);
	}
}

