struct TpCarro{
	int tipo;
	int chegada;
	int tempo;
};

struct TpFila{
	int FIM;
	TpCarro Carro[MAX];
};

struct TpCabine{
	int ocupada;
	TpCarro Atual;
};

void Inicializar(TpFila &F){
	F.FIM = -1;
}

void InicializarC(TpCabine Cabine[]){
	for(int i = 0; i < MAXC; i++)
		Cabine[i].ocupada = 0;
}

int Cheia(int fim){
	return fim == MAX - 1;
}

int Vazia(int fim){
	return fim == -1;
}

void PUSH(TpFila &F, TpCarro Carro){
	F.Carro[++F.FIM] = Carro;
}

TpCarro POP(TpFila &F){
	TpCarro Aux = F.Carro[0];
	
	for(int i = 0; i < F.FIM; i++)
		F.Carro[i] = F.Carro[i+1];
		
	F.FIM--;
	
	return Aux;
}

void Exibir(TpFila F){
	TpCarro Aux;
	
	while(!Vazia(F.FIM)){
		Aux = POP(F);
		printf("%d - %d\n", Aux.chegada, Aux.tipo);
	}
}

void InserirNaFila(TpCarro Carro, int ut, TpFila Fila[]){
	if(ut % 4 == 0){
			Carro.chegada = ut;
			Carro.tipo = rand() % 2;
			 
			
			if(Carro.tipo == 0){
				Carro.tempo = 1;
				PUSH(Fila[0], Carro);
			}
			else{
				Carro.tempo = 5;
				PUSH(Fila[1], Carro);
			}
				
		}
}

