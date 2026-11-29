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

int k;




// -- escreva seu código abaixo, não altere esta linha



//chamar a partir do pai, por exemplo: z-> dir = remover_no(z->dir)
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
    if (last == x){free(x);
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

void post_order_del(NoArv * x, int level){
    if (x == NULL) return;
    post_order_del(x->dir, level +1);
    post_order_del(x->esq, level +1);
    if (level == k){
        x->esq = remover_no(x->esq);
        x->dir = remover_no(x->dir);
    }
}
int main() {
    if (k == 1){
        p = remover_no(p);
        return 0;
    }
    post_order_del(p, 2);
}
