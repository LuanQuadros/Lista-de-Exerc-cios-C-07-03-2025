#include <stdio.h>

int main ()
{
	float reais, cotacao_dolar, dolar;
	printf ("Digite o valor em reais: ");
	scanf ("%f", &reais);
	printf ("Digite a cotacao atual do dolar: ");
	scanf ("%f", &cotacao_dolar);
	dolar = reais/cotacao_dolar;
	printf ("O valor de R$%.2f, representa $%.2f ", reais, dolar);
	return 0;
}
