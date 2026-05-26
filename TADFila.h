struct Tptarefa{
	int tipo;
	int tempo;
};

struct TpFila{
	int FIM;
	Tptarefa Fila[MAX];
};

struct TpProcessador{
    Tptarefa atual;
    int ocupado;
};

void Inicializar(TpFila &Fila){
	Fila.FIM = -1;
}

int Vazia(int topo){
	return topo == -1;
}

void PUSH(TpFila &Fila, int elem){
	Fila.Fila[++Fila.FIM].tipo = elem;
	
	if(elem == 1){
		Fila.Fila[Fila.FIM].tempo = 3;
	}else if(elem == 2){
		Fila.Fila[Fila.FIM].tempo = 5;
	}else if(elem == 3){
		Fila.Fila[Fila.FIM].tempo = 4;
	}else{
		Fila.Fila[Fila.FIM].tempo = 8;
	}
}

Tptarefa POP(TpFila &Fila){
	Tptarefa Aux = Fila.Fila[0];
	
	for(int i = 0; i < Fila.FIM-1; i++){
		Fila.Fila[i] = Fila.Fila[i+1];
	}
	
	Fila.FIM--;
	
	return Aux;
}

void Exibir(TpFila F){
	Tptarefa Aux;
	while(!Vazia(F.FIM)){
		Aux = POP(F);
		printf("%d - %d\t", Aux.tipo, Aux.tempo);
	}
		
}
