#include <stdio.h>

int main( void ){

    //este ejercicio, le pide al usuario dos numeros, un divisor y un dividendo

    int dividendo, divisor, cociente, resto;

    printf("Inserta el dividendo: \n");
    scanf("%d", &dividendo);


    printf("Inserta el divisor:\n");
    scanf("%d", &divisor);

    resto = dividendo % divisor;
    cociente = dividendo / divisor;
    if(resto==0){
        printf("La division es entera cociente: %d", cociente);
    }else{
        printf("La division no es entera cociente: %d\nresto: %d", cociente, resto);
    }
    return 0;
}