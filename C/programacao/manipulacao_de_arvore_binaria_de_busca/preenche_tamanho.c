// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>

typedef struct NoArv{
	int valor;
	int num_nodes;
	struct NoArv * esq;
	struct NoArv * dir;
} NoArv;


NoArv * p;



// -- escreva seu código abaixo, não altere esta linha


int preenche_tam(NoArv * x){
    if (x == NULL) return 0;
    x->num_nodes = preenche_tam(x->esq) + preenche_tam(x->dir) + 1;
    return x->num_nodes;
}
int main() {
    preenche_tam(p);
}
