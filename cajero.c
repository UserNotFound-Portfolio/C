#include <stdio.h>



int main(void){

    float saldo = 1000;

    int respuesta;
    
    float ingreso;

    float retirar;
    
    printf("Pulsa 1 para consultar\nPulsa 2 para ingresar\nPulsa 3 para retirar\n");
    scanf("%d", &respuesta);

if(respuesta == 1){

    printf("Tu saldo es de %.2f", saldo);

} else if(respuesta == 2){
    printf("Cuanto quieres ingresar:\n");
    scanf("%f", &ingreso);
    if(ingreso < 0){
        printf("ERROR404");
    }else{
        saldo = ingreso + saldo;
        printf("Ahora tu saldo es de %.2f", saldo);
    }
    

} else if(respuesta == 3){
    printf("Cuanto quieres retirar?\n");
    scanf("%f", &retirar);
    if(retirar > saldo || retirar < 0){
        printf("ERROR404");
    } else{
        saldo = saldo - retirar;
        printf("Ahora tu saldo es de %.2f", saldo);
    }
    


} else{
    printf("ERROR404");
}


    return 0;
}