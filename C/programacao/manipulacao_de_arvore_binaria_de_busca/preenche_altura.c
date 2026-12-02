// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>

typedef struct NoArv{
	int valor;
	int altura;
	struct NoArv * esq;
	struct NoArv * dir;
} NoArv;


NoArv * p;



// -- escreva seu código abaixo, não altere esta linha



int preenche_alt(NoArv * x){
    if (x == NULL) return -1;
    int esq = preenche_alt(x->esq);
    int dir = preenche_alt(x->dir);
    if (esq > dir){
        x->altura = esq +1;
    }
    else{
        x->altura = dir +1;
    }
    return x->altura;
}

int main() {
    preenche_alt(p);
}
