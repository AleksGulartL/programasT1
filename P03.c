#include <stdio.h>

int main() {
  int h_inicio, h_fim, duracao;
  printf("Digite o horário de início: ");
  scanf("%d", &h_inicio);
  printf("Digite o horário de fim: ");
  scanf("%d", &h_fim);

  if (h_inicio < h_fim) {
    duracao = h_fim - h_inicio;
    printf("Duração: %d", duracao);
  }
  else if (h_inicio > h_fim) {
    duracao = (24 - h_inicio) + h_fim;
    printf("Duração: %d", duracao);
  }
  else {
    printf("Duração: 24");
  }
  return 0;
}