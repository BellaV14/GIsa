#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "vetor.h"

 //essa funçao vai procurar se ja ha um id x adcionado (um id por livro)   
int search_id (Livro *vetor, int total_livros, int id){
    for (int i = 0; i < total_livros; i++){
        if (vetor[i].id == id ){
            return 1;
        }
    } 
    return 0;
}

void cadastrar_livro ( Livro **vetor, int *total_livros, int *capacidade ) { 
    char r;
    Livro livro ;
    do {

        printf ("\nCADASTRE O LIVRO: \n");


        printf ("ID da obra: \n");
        scanf ("%d", &livro.id);

        while ( search_id (*vetor, *total_livros, livro.id)) {
            printf("O ID %d ja esta cadastrado. Digite outro ID: ", livro.id);
            scanf("%d", &livro.id);
            } //chama uma função que verificará se aquele id ja existe
        getchar();

        printf ("Título da obra: \n");
        fgets (livro.titulo, sizeof (livro.titulo), stdin);
        livro.titulo[strcspn(livro.titulo, "\n")] = '\0';
        

        printf ("Ano de publicação da obra: \n");
        scanf ("%d", &livro.ano);
        getchar(); 

        printf ("Autor da obra: \n");
        fgets (livro.autor, sizeof (livro.autor), stdin);
        livro.autor[strcspn(livro.autor, "\n")] = '\0';

        printf ("Qual a categoria da obra: \n");
        fgets (livro.categoria, sizeof (livro.categoria), stdin);
        livro.categoria[strcspn(livro.categoria, "\n")] = '\0';

        printf ("Estrelas para a obra (*): \n");
        fgets (livro.estrela, sizeof (livro.estrela), stdin);
        livro.estrela[strcspn(livro.estrela, "\n")] = '\0';

        //irá tentar realocar memória na heap quando o vetor atingir a capacidade atual
        //realloc esta passando o vetor antigo e o tamanho do vetor novo
        //realloc retornará um novo ponteiro que aponta para a nova região de memória
        if (*total_livros >= *capacidade) {
            int temp_capacidade = *capacidade + 10;
            Livro *temporario = realloc (*vetor, temp_capacidade * sizeof(Livro));
            if ( temporario == NULL) {
                printf ("Memória insuficiênte\n");
                return ;
            }

            *vetor = temporario; //recebe o novo ponteiro com a nova região de memória
            *capacidade = temp_capacidade;
        }

        (*vetor)[*total_livros] = livro; //coloca o novo livro adc no final vetor dinamico no qual o indice é *total_livros 
        *total_livros += 1;

        printf ("Deseja cadastrar mais um livro ?\n");
        scanf (" %c",&r);
    
    } while ( r == 's' || r == 'S'); 

    printf("cadastro encerrado\n");
}


void listar_livros (Livro **vetor, int *total){
    int opcao;

    if (*total ==0){
        printf("Não há livros adcionados :( \n");
        return;
    }

    do {

        printf("----- Lista de todos os livros -----\n");
        printf("Opções: \n");
        printf("1 - Ordenar por título\n");
        printf("2 - Ordenar por ano\n");
        printf("3 - sair\n");
        scanf("%d",&opcao);

        if (opcao == 1){ //bubble sort com letras da string .titulo
            Livro temp; //vetor auxiliar da inversão

             for (int i = 0; i < *total; i++){
                for (int j = 0; j < *total-1-i; j++){
                    if (strcmp ((*vetor)[j].titulo, (*vetor)[j+1].titulo) > 0){//compara 2 strings e retorna 0 se a 1ºvier DEPOIS da 2º
                       temp = (*vetor)[j];
                       (*vetor)[j] = (*vetor)[j+1];
                       (*vetor)[j+1] = temp;
                    }

                }
             }

             printf("Listagem por título:\n");//com o vetor ja todo ordenado, aq vai imprimir na ordem certa
            for (int i = 0; i < *total; i++){
                printf("ID: %d | Título: %s | Autor: %s | Ano: %d | Categoria: %s\n",
                       (*vetor)[i].id, (*vetor)[i].titulo, (*vetor)[i].autor,
                       (*vetor)[i].ano, (*vetor)[i].categoria);
            }
        }

        if (opcao == 2){    //bubble sort com números (anos)
            Livro temp;
            for (int i = 0; i < *total-1; i++){
                for (int j = 0; j < *total-1-i; j++){  //(*total-1-i) pq a cada iteração do for externo, o maior elemento vai pro final do vetor, então não precisa comparar ele de novo
                    if ((*vetor)[j].ano > (*vetor)[j+1].ano) { //compara 2 strings e retorna 0 se a 1ºvier DEPOIS da 2º
                        temp = (*vetor)[j];
                        (*vetor)[j] = (*vetor)[j+1];
                        (*vetor)[j+1] = temp;
                    }
                }    
            }

            printf("Listagem Antigo -> Recente:\n");//apos organizar p ordem de anos,imprime os livros
            for (int i = 0; i < *total; i++){
                printf("ID: %d | Título: %s | Autor: %s | Ano: %d | Categoria: %s\n",
                       (*vetor)[i].id, (*vetor)[i].titulo, (*vetor)[i].autor,
                       (*vetor)[i].ano, (*vetor)[i].categoria);
            }
        }

    } while (opcao != 3);
}

void buscar_livros (Livro **vetor, int *total){
    int opcao;
    char frase[200], escritor[200], genero[200];

    if (*total == 0){
        printf("Não há livros adcionados :( \n");
        return; 
    }

    do {

        printf("----- Buscar por livro -----\n");
        printf("Opções: \n");
        printf("1 - Buscar por título\n");
        printf("2 - Buscar por autor\n");
        printf("3 - Buscar por categoria\n");
        printf("4 - Sair\n");
        scanf("%d",&opcao);
        getchar();

        switch (opcao){

            case 1: {
                int encontrado = 0;
                printf("Digite o título: \n");
                fgets(frase, sizeof (frase),stdin);
                frase[strcspn(frase, "\n")] = '\0';


                for (int i = 0; i < *total; i++){
                    if (strstr ((*vetor)[i].titulo, frase) != NULL){
                        printf("ID: %d | Título: %s | Autor: %s | Ano: %d | Categoria: %s\n",
                               (*vetor)[i].id, (*vetor)[i].titulo, (*vetor)[i].autor,
                               (*vetor)[i].ano, (*vetor)[i].categoria);
                        encontrado = 1;
                    }
                }
                if (!encontrado){
                    printf("Título não encontrado\n");
                }
            }
            break;

            case 2: {
                int encontrado = 0;
                printf("Digite o autor: \n");
                fgets(escritor, sizeof(escritor),stdin);
                escritor[strcspn(escritor, "\n")] = '\0'; 

                for (int i = 0; i < *total; i++) {
                    if (strstr ((*vetor)[i].autor, escritor) != NULL){
                        printf("ID: %d | Título: %s | Autor: %s | Ano: %d | Categoria: %s\n",
                               (*vetor)[i].id, (*vetor)[i].titulo, (*vetor)[i].autor,
                               (*vetor)[i].ano, (*vetor)[i].categoria);
                        encontrado = 1;
                    }
                }     
                if (!encontrado){
                    printf("Autor não encontrado\n");
                }
            }
            break;

            case 3:{
                int encontrado = 0;
                printf("Digite a categoria: \n");
                fgets(genero, sizeof(genero),stdin);
                genero[strcspn(genero, "\n")] = '\0'; //remove a quebra de linha do fgets para o strstr funcionar

                for (int i = 0; i < *total; i++){
                    if (strstr ((*vetor)[i].categoria, genero) != NULL){
                        printf("ID: %d | Título: %s | Autor: %s | Ano: %d | Categoria: %s\n",
                               (*vetor)[i].id, (*vetor)[i].titulo, (*vetor)[i].autor,
                               (*vetor)[i].ano, (*vetor)[i].categoria);
                        encontrado = 1;
                    }    
                }
                if (!encontrado){
                    printf("Categoria não encontrada\n");
                }
            }
            break;

            default:
                break;
        }

    } while (opcao != 4);
}

void remover_livros(Livro **vetor, int *total) {
    // fazer: pedir o ID, procurar a posicao no vetor, puxar os elementos da frente uma casa pra tras (sem deixar buraco) e diminuir *total
}

// opcional depois: trocar os bubble sorts de listar_livros por merge sort recursivo
