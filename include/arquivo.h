#ifndef ARQUIVO_H
#define ARQUIVO_H

#include "livro.h"

int salvar_txt(Livro *vetor, int total, const char *nome_arquivo);
int carregar_txt(Livro **vetor, int *total, int *capacidade, const char *nome_arquivo);
int salvar_bin(Livro *vetor, int total, const char *nome_arquivo);
int carregar_bin(Livro **vetor, int *total, int *capacidade, const char *nome_arquivo);

#endif
