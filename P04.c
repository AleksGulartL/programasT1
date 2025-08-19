#include <stdio.h>

int main() {
  int n1, n2, n3, n4;
  int positivos = 0, negativos = 0;

  printf("Digite 4 números inteiros:\n");

  printf("n1: ");
  scanf("%d", &n1);

  printf("n2: ");
  scanf("%d", &n2);

  printf("n3: ");
  scanf("%d", &n3);

  printf("n4: ");
  scanf("%d", &n4);
 
  if (n1 >= 0) {
        positivos++;
    } else {
        negativos++;
    }

    if (n2 >= 0) {
        positivos++;
    } else {
        negativos++;
    }

    if (n3 >= 0) {
        positivos++;
    } else {
        negativos++;
    }

    if (n4 >= 0) {
        positivos++;
    } else {
        negativos++;
    }

printf("%d (+) e %d (-)", positivos, negativos);
  return 0;
}