#include <stdio.h>

int main() {
  float n_horas, valor_hora, salario;
  printf("Digite o número de horas trabalhadas: ");
  scanf("%f", &n_horas);
  
  printf("Digite o valor da hora: ");
  scanf("%f", &valor_hora);
  
  salario = n_horas * valor_hora;

  if (n_horas > 200) {
    salario = salario + (salario * 0.05);
  }
  printf("salário: %.2f", salario);  
  return 0;
}