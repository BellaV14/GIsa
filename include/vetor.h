#ifndef VETOR_H
#define VETOR_H

#include "livro.h"

// opcional depois: agrupar vetor, total e capacidade na struct Estante

int search_id (Livro *vetor, int total_livros, int id);
void cadastrar_livro ( Livro **vetor, int *total_livros, int *capacidade );
void listar_livros (Livro **vetor, int *total);
void buscar_livros (Livro **vetor, int *total);
void remover_livros (Livro **vetor, int *total);

#endif
