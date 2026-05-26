struct TpElemento{
	char Elem;
	char Prioridade;
};

struct TpFilaCirc{
	int INICIO, FIM, CONT; 
	TpElemento FILA[MAXFILA];
};

void FCInicializar(TpFilaCirc &F){
	F.INICIO = 0;
	F.FIM = -1;
	F.CONT = 0;
}

void InserirPrioridade(TpFilaCirc &F){
	TpElemento aux;
	
	int i = F.FIM, ant;
	
	while(i!=F.INICIO ){
		
		if(i == 0)
			ant = MAXFILA - 1;
		else
			ant = i - 1;
		
		if(F.FILA[i].Prioridade < F.FILA[ant].Prioridade){
			aux = F.FILA[i];
			F.FILA[i] = F.FILA[ant];
			F.FILA[ant] = aux;
			
			i=ant;
		}else
			i = F.INICIO;
		
	}
}

void FCInserir(TpFilaCirc &F, TpElemento Elem){
	if(F.FIM == MAXFILA - 1)
		F.FIM = 0;
	else
		F.FIM++;
		
	F.CONT++;
	F.FILA[F.FIM] = Elem;
	
	InserirPrioridade(F);
}

TpElemento FCRetirar ( TpFilaCirc &F){
	TpElemento aux = F.FILA[F.INICIO];
	
	if(F.INICIO == MAXFILA - 1)
		F.INICIO = 0;
	else
		F.INICIO++;
		
	F.CONT--;
		
	return aux;
}

TpElemento FCElementoInicio(TpFilaCirc F){
	return F.FILA[F.INICIO];
}

TpElemento FCElementoFIM(TpFilaCirc F){
	return F.FILA[F.FIM];
}

int FCVazia(int cont){
	return cont == 0;
}

int FCCheia(int cont){
	return cont == MAXFILA;
}

void FCExibir(TpFilaCirc F){
	TpElemento Aux;
	while(!FCVazia(F.CONT)){
		Aux = FCRetirar(F);
		printf("%c - %c \t", Aux.Elem, Aux.Prioridade);
	}
		
}
