#include <stdio.h>

int main() 
{
    int minutos, horas, minutos_restantes; 

    printf("Digite o horario em minutos: "); 
    scanf("%d", &minutos); 

    horas = minutos / 60;  
    minutos_restantes = minutos % 60; 

    printf("O horario %d minutos representa: %d horas e %d minutos\n", minutos, horas, minutos_restantes);

    return 0;
}


