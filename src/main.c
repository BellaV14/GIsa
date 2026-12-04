#include <stdio.h>
#include <stdlib.h>
#include "livro.h"
#include "vetor.h"
#include "arquivo.h"
#include "utils.h"

int main () {
    int opcao, total_livros = 0;
    int capacidade = 10;
    Livro *vetor = malloc (capacidade * sizeof(Livro));

    if (vetor == NULL) {
        printf("Memória insuficiênte\n");
        return 1;
    }

    // fazer: carregar dados automaticamente de livros.dat ou livros.txt ao iniciar

    do {

        printf("Seja bem-vindo à Biblioteca GIsa\n");
        printf ("------ MENU PRINCIPAL ------\n");
        printf ("1 - Cadastrar livro\n");
        printf ("2 - Listar todos os livros\n");
        printf ("3 - Buscar livros\n");
        //printf ("4 - Remover livro por ID\n");
        // fazer: adicionar opcoes de salvar txt, salvar bin, carregar arquivo e gerar relatorios
        printf ("5 - Avaliação\n");
        printf ("6 - Sair\n");
        printf ("Escolha a opção desejada:\n");

        scanf ("%d",&opcao);

       switch (opcao){

            case 1 :
                cadastrar_livro ( &vetor, &total_livros, &capacidade);
                break;

            case 2 :
                listar_livros (&vetor, &total_livros);
                break;

            case 3 :
                buscar_livros (&vetor, &total_livros);
                break;

            //case 4 :
                //remover_livros (&vetor, &total_livros);
                //break;

            case 5:
                estrelas (&vetor, &total_livros);
                break;

            case 6 :
                // fazer: perguntar se deseja salvar antes de encerrar
                printf("Programa finalizado.\n");
                free(vetor);    //liberar a memória da heap
                return 0;

            default:
                printf("Opcao invalida.\n");

       }
    } while (opcao != 6);

    return 0;
}
