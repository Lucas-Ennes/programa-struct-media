#include <stdio.h>

#define TAM 30

struct Aluno {
    float nota1;
    float nota2;
    float media;
};

int main() {

    struct Aluno alunos[TAM];
    float mediaTurma = 0;
    int i;

    // Leitura das notas e cálculo da média de cada aluno
    for(i = 0; i < TAM; i++) {
        printf("Aluno %d\n", i + 1);

        printf("Digite a primeira nota: ");
        scanf("%f", &alunos[i].nota1);

        printf("Digite a segunda nota: ");
        scanf("%f", &alunos[i].nota2);

        alunos[i].media = (alunos[i].nota1 * 2 + alunos[i].nota2 * 3) / 5;

        mediaTurma += alunos[i].media;
    }

    // Cálculo da média da turma
    mediaTurma = mediaTurma / TAM;

    printf("\nMedia da turma: %.2f\n", mediaTurma);

    printf("\nAlunos acima da media da turma:\n");

    // Exibir alunos acima da média da turma
    for(i = 0; i < TAM; i++) {
        if(alunos[i].media > mediaTurma) {
            printf("\nAluno %d\n", i + 1);
            printf("Nota 1: %.2f\n", alunos[i].nota1);
            printf("Nota 2: %.2f\n", alunos[i].nota2);
            printf("Media: %.2f\n", alunos[i].media);
        }
    }

    return 0;
}
