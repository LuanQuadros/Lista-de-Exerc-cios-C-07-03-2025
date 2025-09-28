#include <stdio.h>

int main ()

{
	float capital_inicial, taxa_mensal, tempo, montante;
	printf ("Digite o capital incial investido: ");
	scanf ("%f", &capital_inicial);
	printf ("Agora preciso que digite a taxa de juros mensal: ");
	scanf ("%f", &taxa_mensal);
	printf ("Por fim, preciso que coloque o tempo em meses em que o capital inicial esta investido: ");
	scanf ("%f", &tempo);
	montante = capital_inicial*(1+(taxa_mensal/100)*tempo);
	printf ("O montante final de seu investimento sera de: R$%.2f\n", montante);
	return 0;
}
