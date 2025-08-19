#include <stdio.h>

int main() {
    int numero;
    int total_num = 0;
    int num_intervalo = 0;
    float percentual;

    printf("Digite uma sequencia de numeros (um numero <= 0 finaliza a sequencia):\n");

    do {
        scanf("%d", &numero);
        if (numero > 0) {
            total_num++;
            if (numero >= 10 && numero <= 20) {
                num_intervalo++;
            }
        }
    } while (numero > 0);
    if (total_num > 0) {
            percentual = (num_intervalo * 100) / total_num;
            printf("Percentual de numeros entre 10 e 20: %.2f%%\n", percentual);
    }
    else {
        printf("Nenhum numero positivo foi digitado.\n");
    }

    return 0;
}
