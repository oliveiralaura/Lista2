struct TpDados{
	char idVeiculo[MAXCHAR];
	char corVeiculo[MAXCHAR];
	char fabVeiculo[MAXCHAR];
	char priorVeiculo;
};

struct TpFila{
	int FIM, INICIO, qtd;
	TpDados Fila[MAXFILA];
};

void Inicializar(TpFila &F){
	F.INICIO = 0;
	F.FIM = -1;
	F.qtd = 0;
}

int Cheia(int qtd){
	return qtd == MAXFILA;
}

int Vazia(int qtd){
	return qtd == 0;
}

TpDados Consumir(FILE *PtrArq){
	TpDados Dado;
	
	fscanf(PtrArq, "%[^,],%[^,],%[^,], %c\n", Dado.idVeiculo, Dado.corVeiculo, Dado.fabVeiculo, &Dado.priorVeiculo);

	return Dado;
}

void InserirOrdenado(TpFila &F){
	int aux = F.FIM, ant;
	
	TpDados Dado;
	
	while(aux != F.INICIO){
		if(aux == 0)
			ant = MAXFILA - 1;
		else
			ant = aux - 1;
		
		if(F.Fila[aux].priorVeiculo < F.Fila[ant].priorVeiculo){
			Dado = F.Fila[aux];
			F.Fila[aux] = F.Fila[ant];
			F.Fila[ant] = Dado;
			
			aux=ant;
		}else
			aux = F.INICIO;
		
	}
}

void Inserir(TpFila &F, TpDados Dado){
	
	
	if(F.FIM == MAXFILA - 1)
		F.FIM = 0;
	else
		F.FIM++;
		
	F.qtd++;
	F.Fila[F.FIM] = Dado;
	
	InserirOrdenado(F);
}

TpDados Excluir(TpFila &Fila){
	TpDados aux = Fila.Fila[Fila.INICIO];
	
	if(Fila.INICIO == MAXFILA - 1)
		Fila.INICIO = 0;
	else
		Fila.INICIO++;
		
	Fila.qtd--;
	return aux;
}

void Exibir(TpFila F){
	TpDados Aux;
	
	while(!Vazia(F.qtd)){
		Aux = Excluir(F);
		
		printf("%s - %s - %s - %c\n", Aux.idVeiculo, Aux.corVeiculo,Aux.fabVeiculo,Aux.priorVeiculo);
	}
}


