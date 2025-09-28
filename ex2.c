#include <stdio.h>

int main()
{
	float raio, pi, area, raioaoquadrado; 
	printf ("Digite o raio: ", raio);
	scanf ("%f", &raio);
    pi = 3.14;
    raioaoquadrado = raio * raio;
    area = pi*raioaoquadrado;
    printf ("\nO valor da area da circunferencia eh de: %.2f", area);
	return 0;
}
