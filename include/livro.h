#ifndef LIVRO_H
#define LIVRO_H

typedef struct {
        char titulo [200];
        int id;
        int ano;
        char autor [200];
        char categoria [100];
        char estrela [6];
    } Livro;

void estrelas(Livro **vetor, int *total);
void gerar_relatorios(Livro *vetor, int total);

#endif
