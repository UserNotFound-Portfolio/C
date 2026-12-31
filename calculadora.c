#include <stdio.h>

int main(void){

    float a,b;
    printf("Ingresa un numero:\n");
    scanf("%f", &a);

    printf("\n");

    char operador;
    printf("Ingresa un operador:\n");
    scanf(" %c", &operador);

    printf("\n");

    printf("Ingresa el otro numero:\n");
    scanf("%f", &b);

    float total;
    

    switch(operador){
        

        case '-':
        total = a - b;
        printf("el total de %.2f %c %.2f es %.2f", a, operador, b, total);
        break;

        case '+':
        total = a + b;
        printf("el total de %.2f %c %.2f es %.2f", a, operador, b, total);
        break;

        case '/':
        total = a / b;
        printf("el total de %.2f %c %.2f es %.2f", a, operador, b, total);
        break;

        case '*':
        total = a * b;
        printf("el total de %.2f %c %.2f es %.2f", a, operador, b, total);
        break;

        default:
        printf("\n");
        printf("ERROR404");
        
    }

    return 0;

}