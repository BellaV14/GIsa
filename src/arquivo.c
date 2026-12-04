#include <stdio.h>
#include <stdlib.h>
#include "arquivo.h"

int salvar_txt(Livro *vetor, int total, const char *nome_arquivo) {
    // fazer: abrir com "w", gravar um livro por linha no formato ID;Titulo;Autor;Ano;Categoria (e estrela se tiver) e fechar
    return 0;
}

int carregar_txt(Livro **vetor, int *total, int *capacidade, const char *nome_arquivo) {
    // fazer: abrir com "r", ler linha por linha com fgets + sscanf, realocar de 10 em 10 se precisar e adicionar no vetor
    return 0;
}

int salvar_bin(Livro *vetor, int total, const char *nome_arquivo) {
    // fazer: abrir com "wb", salvar os livros com fwrite e fechar
    return 0;
}

int carregar_bin(Livro **vetor, int *total, int *capacidade, const char *nome_arquivo) {
    // fazer: abrir com "rb", ler os registros em loop com fread (== 1), realocar de 10 em 10 se precisar e guardar no vetor
    return 0;
}

// opcional bonus: exportar relatorio em .csv
