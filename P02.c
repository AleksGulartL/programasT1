#include <stdio.h>

int main() {
  float preco_prod;
  printf("Digite o preço do produto: ");
  scanf("%f", &preco_prod);
  int forma_pag;
  printf("Digite a forma de pagamento (1 - a vista, 2 - a prazo): ");
  scanf("%d", &forma_pag);

  if (forma_pag == 1) {
    preco_prod = preco_prod - (preco_prod * 0.05);
    printf("Preço do produto: %.2f", preco_prod);
  } else {
    preco_prod = preco_prod + (preco_prod * 0.10);
    printf("Preço do produto: %.2f", preco_prod);
  }
  return 0;
}