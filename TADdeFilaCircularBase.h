

struct TpFilaCirc{
	int INICIO, FIM, CONT; 
	char FILA[MAXFILA];
};

void FCInicializar(TpFilaCirc &F){
	F.INICIO = 0;
	F.FIM = -1;
	F.CONT = 0;
}

void FCInserir(TpFilaCirc &F, char Elem){
	if(F.FIM == MAXFILA - 1)
		F.FIM = 0;
	else
		F.FIM++;
		
	F.CONT++;
	F.FILA[F.FIM] = Elem;
}

char FCRetirar ( TpFilaCirc &F){
	char aux = F.FILA[F.INICIO];
	
	if(F.INICIO == MAXFILA - 1)
		F.INICIO = 0;
	else
		F.INICIO++;
		
	F.CONT--;
		
	return aux;
}

char FCElementoInicio(TpFilaCirc F){
	return F.FILA[F.INICIO];
}

char FCElementoFIM(TpFilaCirc F){
	return F.FILA[F.FIM];
}

int FCVazia(int cont){
	return cont == 0;
}

int FCCheia(int cont){
	return cont == MAXFILA;
}

void FCExibir(TpFilaCirc F){
	while(!FCVazia(F.CONT))
		printf("%c \t", FCRetirar(F));
}
