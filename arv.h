#ifndef ARVORE_H
#define ARVORE_H

#define ORDEM 4
#define MAX_CHAVES (ORDEM - 1)
#define MAX_FILHOS (ORDEM)

typedef struct _registro Registro;

typedef struct _pagina Pagina;

typedef Pagina ArvB;

Pagina *alocaPagina(int folha);
ArvB *criaArvoreB();
Registro *buscaArvoreB(ArvB *arvore, int matricula);
#endif