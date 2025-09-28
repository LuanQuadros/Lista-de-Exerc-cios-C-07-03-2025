#include <stdio.h>

int main ()
{
	float distancia_km, consumo_litros, consumo_medio;
	printf ("Digite a distancia percorrida em kilometros: ");
	scanf ("%f", &distancia_km);
	printf ("Agora, digite o consumo total em litros: ");
	scanf ("%f", &consumo_litros);
	consumo_medio = distancia_km/consumo_litros;
    printf("O consumo médio foi de %.2f KM/L\n", consumo_medio);
	return 0;
}
