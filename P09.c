#include <stdio.h>

int main() {
    int matricula;
    float nota, soma_notas, media_aluno, media_turma = 0;
    float soma_medias = 0;
    int alunos = 0;
    
    printf("Digite 0 na matrícula para finalizar\n");
    
    do {
        printf("Informe a matricula: ");
        scanf("%d", &matricula);
        
        if (matricula != 0) {
            soma_notas = 0;
            
            printf("Digite as 5 notas do aluno %d:\n", matricula);
            for (int i = 1; i <= 5; i++) {
                printf("Nota %d: ", i);
                scanf("%f", &nota);
                soma_notas += nota;
            }
            
            media_aluno = soma_notas / 5.0;
            printf("Matrícula: %d - Média: %.2f\n\n", matricula, media_aluno);
            
            soma_medias += media_aluno;
            alunos++;
        }
        
    } while (matricula != 0);
    
    if (alunos > 0) {
        media_turma = soma_medias / alunos;
        printf("Media geral da turma: %.2f\n", media_turma);
    } else {
        printf("Nenhum aluno registrado\n");
    }
    
    return 0;
}