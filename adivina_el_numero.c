#include <stdio.h>



int main(void){

    int secreto = 10;
    int intentos = 0;
    int res;

    while(res != secreto){
        intentos = intentos + 1;
        printf("Introduce el numero que crees que es:\n");
        if(scanf("%d", &res) != 1){
            return 0;
        }if(res<secreto){
            printf("El numero es mayor\n");
        }if(res>secreto){
            printf("El numero es menor\n");
        }if(res == secreto){
            printf("Acertaste en %d intentos", intentos);
            return 0;
        }
        
}

    return 0;
}