#include <stdio.h>
#include <stdlib.h>

#define TOTAL_ALUNOS 10

typedef struct {
    int id;
    char nome[30];
    char matricula[10];
    char turma[5];
} RegistroAluno;

int main() {
    FILE *arquivo_meta;
    FILE *arquivo_dados;
    int i;

    arquivo_meta = fopen("arquivos.txt", "w");
    if (arquivo_meta == NULL) {
        printf("Falha ao criar arquivos.txt\n");
        return 1;
    }

    fputs("aluno.txt", arquivo_meta); 
    fclose(arquivo_meta);

    arquivo_dados = fopen("aluno.txt", "w");
    if (arquivo_dados == NULL) {
        printf("Falha ao criar aluno.txt\n");
        return 1;
    }

    RegistroAluno lista[TOTAL_ALUNOS] = {
        {1, "Gilckyson", "202620", "1A"},
        {2, "Gabriel", "202667", "1A"},
        {3, "Costa", "202661", "1A"},
        {4, "Sousa", "202642", "1B"},
        {5, "Gustavo", "206767", "1B"},
        {6, "Lima", "202908", "1B"},
        {7, "Gustavo", "202102", "2A"},
        {8, "Warlles", "202611", "2A"},
        {9, "Ze Felipe", "202676", "2B"},
        {10, "Erick", "202609", "2B"}
    };

    for (i = 0; i < TOTAL_ALUNOS; i++) {
        fprintf(arquivo_dados, "%d;%s;%s;%s\n",
                lista[i].id,
                lista[i].nome,
                lista[i].matricula,
                lista[i].turma);
    }

    fclose(arquivo_dados);

    printf("Arquivos criados, vai criando!\n");

    return 0;
}
