#include <stdio.h>

// el indice de IMC se obtiene:
// al dividir el peso entre la altura al cuadrado

int main(void){

    float estatura, peso, total;
    printf("Introduce tu estatura en metros:\n");
    scanf("%f", &estatura);

    printf("Introduce tu peso:\n");
    scanf("%f", &peso);

    total = ( peso / (estatura * estatura));

    printf("Tu IMC es:\n%.2f", total);




    return 0;
}