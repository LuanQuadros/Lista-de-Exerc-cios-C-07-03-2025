#include <stdio.h>

int main ()
{
	int ano_atual, ano_nascimento, idade, meses, dias;
	printf ("Digite o ano atual: ");
	scanf ("%i", &ano_atual);
	printf ("Digite o seu ano de nascimento: ");
	scanf ("%i", &ano_nascimento);
	idade = ano_atual-ano_nascimento;
	meses = idade*12;
	dias = idade*365;
	printf ("Voce tem ou completera %i anos, sendo assim tens por volta de %i de meses, equivalente a %i de dias!\n ", idade, meses, dias);
	return 0;
}
