#include <stdio.h>



int main(void){

    int opciones;
    
    printf("Elige una opcion:\n1 de km a millas\n2 de celsius a fahrenheit\n3 de euros a dolares\n");
    scanf("%d", &opciones);

    float total;
    float km, celsius, euros;

    switch(opciones){

        case 1:
        
        printf("Introduce el numero de km que quieres convertir a millas:\n");
        scanf("%f", &km);
        total = km * 0.621371;
        printf("Estos %.2f km son en millas: %.2f", km, total);

        break;


        case 2:
        
        printf("Introduce el numero de grados celsius que quieres convertir a fahrenheit:\n");
        scanf("%f", &celsius);
        total = celsius * 1.8 + 32;
        printf("Estos %.2f grados celsius son en fahrenheit: %.2f", celsius, total);
        
        break;


        case 3:
        
        printf("Introduce el numero de euros que quieres convertir a dolares:\n");
        scanf("%f", &euros);
        total = euros * 1.07101;
        printf("Tus euros en dolares son: %.2f", total);




        break;

        default:
        printf("ERROR404");

    }

    return 0;
}