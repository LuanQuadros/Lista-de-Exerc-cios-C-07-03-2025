#include <stdio.h>

int main()
{
	float salario_bruto, desconto_inss, imposto_renda, salario_liquido;
	printf ("Digite o seu salario bruto: ");
	scanf ("%f", &salario_bruto);
	desconto_inss = salario_bruto*0.08;
	imposto_renda = salario_bruto*0.15;
	salario_liquido = (salario_bruto-desconto_inss)-imposto_renda;
	printf ("Seu salario bruto de R$%.2f sob a subtracao de 8%% do INSS e imposto de renda de 15%% sera de R$%.2f\n", salario_bruto, salario_liquido);
	return 0;
}
