#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char titulo[50];
    char autor[30];
    int disponivel;
} Livro;

Livro biblioteca[100];
int totalLivros = 0;

void adicionarLivro() {
    printf("Titulo: ");
    scanf("%s", biblioteca[totalLivros].titulo);
    printf("Autor: ");
    scanf("%s", biblioteca[totalLivros].autor);
    biblioteca[totalLivros].id = totalLivros + 1;
    biblioteca[totalLivros].disponivel = 1;
    totalLivros++;
    printf("Livro adicionado! ID: %d\n", totalLivros);
}

void listarLivros() {
    for(int i = 0; i < totalLivros; i++) {
        printf("ID: %d | %s - %s | %s\n", 
               biblioteca[i].id, 
               biblioteca[i].titulo, 
               biblioteca[i].autor,
               biblioteca[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

int main() {
    int opcao;
    while(1) {
        printf("\n1. Add Livro\n2. Listar\n0. Sair\nOpcao: ");
        scanf("%d", &opcao);
        if(opcao == 1) adicionarLivro();
        else if(opcao == 2) listarLivros();
        else break;
    }
    return 0;
}