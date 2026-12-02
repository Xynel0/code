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

NoArv * q;
NoArv * r;






// -- escreva seu código abaixo, não altere esta linha



void split(NoArv *p, int k, NoArv **q, NoArv **r) {
    if (p == NULL) {
        *q = NULL;
        *r = NULL;
        return;
    }
    if (p->valor < k) {
        *q = p;
        split(p->dir, k, &p->dir, r);
    } else {
        *r = p;
        split(p->esq, k, q, &p->esq);
    }
}

int main() {
	split(p, k, &q, &r);
}
