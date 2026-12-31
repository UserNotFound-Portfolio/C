#include <stdio.h>



int main(void){

    float importe, total, descuento;
    int socio;
    

    printf("Cual es el importe de la compra?");
    scanf("%f", &importe);

    if(importe <= 0){

        printf("Introduzca un numero valido");
        return 0;

    }

    printf("Eres socio?\n1-si\n2-no\n");
    scanf("%d", &socio);

    if(socio <= 0 || socio >= 3){

        printf("Introduzca un numero valido");
        return 0;

    }else if(socio == 1 && importe >= 50){

        descuento = importe * 0.20;
        total = importe - descuento;

        printf("Descuento: %.2f euros\nTotal: %.2f euros\n", descuento, total);
        
        }else if(socio == 1){

            descuento = importe * 0.05;
            total = importe - descuento;

            printf("Descuento: %.2f euros\nTotal: %.2f euros\n", descuento, total);

    }else if(socio == 2 && importe >= 50){
        descuento = importe * 0.10;
        total = importe - descuento;

        printf("Descuento: %.2f euros\nTotal: %.2f euros\n", descuento, total);

    }else if(socio == 2){
        
        printf("Usted tiene que pagar en total:\n%.2f€", importe);

    }



    return 0;
}