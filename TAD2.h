struct TpFila{
	int FIM;
	int Fila[MAXFILA];
};

struct TpSemaforo{
	int estado;
	TpFila Fila;
};
void Inicializar(TpFila &Fila){
	Fila.FIM = -1;
}

int Cheia(int fim){
	return fim == MAXFILA-1;
}

int Vazia(int fim){
	return fim == -1;
}

void PUSH(TpFila &Fila, int num){
	Fila.Fila[++Fila.FIM] = num;
}

int POP(TpFila &Fila){
	return Fila.Fila[Fila.FIM--];
}

void Exibir(TpFila Fila){
	while(!Vazia(Fila.FIM))
		printf("%d\t", POP(Fila));
}
