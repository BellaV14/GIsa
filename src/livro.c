#include <stdio.h>
#include "livro.h"

void estrelas(Livro **vetor, int *total){

printf("-----Avaliação com Estrelas GIsas-----\n");
printf("Sumário:\n");
printf("*   RUIM\n");
printf("**   MEDIANO\n");
printf("***   BOM\n");
printf("****   ÓTIMO\n");
printf("*****   EXCELENTE\n");

if (*total == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

printf("Listagem por título:\n");
    for (int i = 0; i < *total; i++){
        printf("%s\n",(*vetor)[i].titulo);
        printf("%s\n",(*vetor)[i].estrela);
    }
}

void gerar_relatorios(Livro *vetor, int total) {
    // fazer: mostrar total de livros, quantidade por categoria (agrupando categorias repetidas), livro mais antigo e mais recente
}
