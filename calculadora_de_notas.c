#include <stdio.h>



int main(void){

    float nota;
    printf("Ingresa la nota:\n");
    scanf("%f", &nota);

    if(nota < 0 || nota > 10){

        printf("Tu nota no es valida, por favor introduce otra nota que sea valida");

    }else if(nota < 5){

        printf("Tienes un suspenso");

    }else if(nota >= 5 && nota < 7){

        printf("Has aprobado");

    }else if(nota >= 7 && nota < 9){

        printf("Tienes un notable");

    }else if(nota >= 9 && nota <= 10){

        printf("Tienes un sobresaliente");     

    }else{

        printf("ERROR404");

    }


    return 0;
}