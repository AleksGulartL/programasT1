#include <stdio.h>

int main() {
    float salario;
    int num_filhos;
    float soma_salario = 0;
    int soma_filhos = 0;
    int pessoas = 0;
    float md_salarial = 0;
    float md_filhos = 0;

    printf("Digite o salario e o numero de filhos (salario menor que 0 para encerrar): \n");

    do {
        printf("Salario: ");
        scanf("%f", &salario);

        if (salario >= 0) {
            printf("Filhos: ");
            scanf("%d", &num_filhos);
            pessoas++;
            soma_salario += salario;
            soma_filhos += num_filhos;
        }
    } while (salario >= 0);

    if (pessoas > 0) {
        md_salarial = soma_salario / pessoas;
        md_filhos = (float)soma_filhos / pessoas;
        printf("\nMedia salarial: %.2f\nMedia filhos: %.2f\n", md_salarial, md_filhos);
    } else {
        printf("\nDados insuficientes.\n");
    }

    return 0;
}
