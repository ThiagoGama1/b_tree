#include <stdio.h>
#include <stdlib.h>
#include "arv.h"
struct _registro
{
    int matricula;
    long offset;
};
typedef struct _pagina
{
    int n;
    Registro chaves[MAX_CHAVES];
    struct Pagina *filhos[MAX_FILHOS];
    int folha;
} _pagina;
_pagina *alocaPagina(int folha)
{
    _pagina *novaPagina = malloc(sizeof(*novaPagina));
    if (novaPagina == NULL)
    {
        return NULL;
    }
    novaPagina->n = 0;
    novaPagina->folha = folha;
    for (int i = 0; i < MAX_FILHOS; i++)
    {
        novaPagina->filhos[i] = NULL;
    }
    return novaPagina;
}
ArvB *criaArvoreB()
{
    return alocaPagina(1);
}

Registro *buscaArvoreB(ArvB *arvore, int matricula)
{
    if (arvore == NULL)
    {
        return NULL;
    }
    int i = 0;
    while (i < arvore->n)
    {
        if (arvore->chaves[i].matricula == matricula)
        {
            return (&(arvore->chaves[i]));
        }
        if (arvore->chaves[i].matricula > matricula)
        {
            return buscaArvoreB(arvore->filhos[i], matricula);
        }
        i++;
    }
    if (arvore->folha)
    {
        return NULL;
    }
    return buscaArvoreB(arvore->filhos[i], matricula);
}
