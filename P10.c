#include <stdio.h>

int main() {
    int num;
    int fatorial = 1; 

    printf("Digite um numero para calcular o fatorial: ");
    scanf("%d", &num);

    if (num < 0){
        printf("fatorial não definido para negativos\n");
    }
    
    else if (num == 0 || num == 1) {
        printf("fatorial: 1");
    }
    
    else {
        while (num > 1){
            fatorial *= num;
            num--;
        }
    }
    printf("fatorial: %d\n", fatorial);
  return 0;
}