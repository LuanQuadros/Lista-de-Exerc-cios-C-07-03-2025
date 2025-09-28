#include <stdio.h>

int main ()
{
	float celsius, kelvin;
	printf ("Digite a temperatura em celsius: ");
	scanf ("%f", &celsius);
	kelvin = (celsius+273.15);
	printf ("A temperatura de %.2f graus, representa %.2f kelvins\n", celsius, kelvin);
	return 0;
}
