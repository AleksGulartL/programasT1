#include <stdio.h>

int main() {
    int num1, num2;
    int resultado = 0;
    int i = 0;
    int sinal = 1;
    
    printf("Digite o primeiro número: ");
    scanf("%d", &num1);
    
    printf("Digite o segundo número: ");
    scanf("%d", &num2);

    if ((num1 < 0 && num2 > 0) || (num1 > 0 && num2 < 0)) {
        sinal = -1;
    }

    if (num1 < 0) {
        num1 = num1 * (-1);
    }
    
    if (num2 < 0) {
        num2 = num2 * (-1);
    }

    while (i < num2) {
        resultado += num1;
        i++;
    }

    resultado = resultado * sinal;

    printf("resultado: %d\n", resultado);
    return 0;
}
