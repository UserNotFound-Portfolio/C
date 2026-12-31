#include <stdio.h>



int main(void){

    float saldo = 1000;

    int respuesta;
    
    float ingreso;

    float retirar;

    int res = 1 , n = 0;
    
    while(res == 1){
        printf("Pulsa 1 para consultar\nPulsa 2 para ingresar\nPulsa 3 para retirar\nPulsa 4 para salir\n");
        if(scanf("%d", &respuesta) != 1){

            printf("Eso no es un numero\n");
            return 0;

        }
        

    if(respuesta == 1){

        printf("Tu saldo es de %.2f", saldo);
        printf("\n");
        printf("Deseas volver al menu principal?\n1-si\n2-no\n");
        if(scanf("%d", &res) != 1){

            printf("Eso no es un numero\n");
            return 0;

        }
        

    } else if(respuesta == 2){
        printf("Cuanto quieres ingresar:\n");
        if(scanf("%f", &ingreso) != 1){
            return 0;
        }
        if(ingreso < 0){
            printf("ERROR404\n");
            
        }else{
            saldo = ingreso + saldo;
            printf("Ahora tu saldo es de %.2f", saldo);
            printf("\n");
            printf("Deseas volver al menu principal?\n1-si\n2-no\n");
            if(scanf("%d", &res) != 1){
                return 0;
            }
        }
    

    } else if(respuesta == 3){
        printf("Cuanto quieres retirar?\n");
        if(scanf("%f", &retirar) != 1){
            return 0;
        }
        if(retirar > saldo || retirar < 0){
            printf("ERROR404\n");
            
        } else{
            saldo = saldo - retirar;
            printf("Ahora tu saldo es de %.2f", saldo);
            printf("\n");
            printf("Deseas volver al menu principal?\n1-si\n2-no\n");
            if(scanf("%d", &res) != 1){
                return 0;
            }
        }
    


    } else if(respuesta == 4){

        printf("Adios");
        return 0;



    }else{
        printf("ERROR404");
        return 0;
    }

}

    printf("Adios");
    return 0;
}