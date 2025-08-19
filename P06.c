#include <stdio.h>

int main() {
    int valor;
    int soma = 0;
    int i;

    printf("Digite um valor: ");
    scanf("%d", &valor);

    for (i = 1; i <= valor; i++) {
        soma += i; 
    }
    printf("resultado: %d", soma);

    return 0;
}