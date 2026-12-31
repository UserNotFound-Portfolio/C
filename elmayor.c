#include <stdio.h>



int main(void){

    float a,b,c;

    printf("Ingresa el primer numero:\n");
    scanf("%f", &a);

    printf("\n");

    printf("Ingresa el segundo numero:\n");
    scanf("%f", &b);

    printf("\n");

    printf("Ingresa el tercer numero:\n");
    scanf("%f", &c);

    if(a == b && b == c){

        printf("Es lo mismo todo");

    }else if(a >=b && a >= c){

        printf("El numero %.2f a es el mayor", a);

    }else if(b >= c){

        printf("El numero %.2f b es el mayor", b);

    }else{

        printf("El numero %.2f c es el mayor", c);

    }

    return 0;
}