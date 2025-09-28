#include <stdio.h>

int main ()
{
	float peso, altura, altura_quadrado, IMC;
	printf ("Digite o peso em kilos: ");
	scanf ("%f", &peso);
	printf ("Agora, digite a altura em metros: ");
	scanf ("%f", &altura);
	altura_quadrado = altura*altura;
	IMC = peso/altura_quadrado;
	printf ("O IMC dessa pessoa eh de: %.2f\n", IMC);
	return 0;
	
}
