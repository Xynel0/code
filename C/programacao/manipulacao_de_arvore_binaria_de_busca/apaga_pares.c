
// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>

typedef struct NoArv{
	int valor;
	struct NoArv * esq;
	struct NoArv * dir;
} NoArv;


NoArv * p;






// -- escreva seu código abaixo, não altere esta linha




NoArv * remover_no(NoArv * x){
    if (x == NULL) return NULL;
    if (x->dir == NULL){
        return x->esq;
    }
    if (x->esq == NULL){
        return x->dir;
    }
    NoArv * y = x->dir, * last = x;
    while (y->esq != NULL){
        last = y;
        y = y->esq;
    }
    if (last == x){
        y->esq = x->esq;
        free(x);
        return y;
    }
    last->esq = y->dir;
    y->esq = x->esq;
    y->dir = x->dir;
    free(x);
    return y;
}

NoArv * apaga_pares(NoArv * x){
    if (x == NULL) return NULL;
    x->esq = apaga_pares(x->esq);
    x->dir = apaga_pares(x->dir);
    if (x->valor %2 == 0){
        return remover_no(x);
    }
    return x;
}
int main() {
    p = apaga_pares(p);
}
