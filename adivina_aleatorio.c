#include <stdio.h>
#include <time.h>
#include <stdlib.h>


int main(void){


    srand(time(NULL)); // usa la hora para que no salga siempre el mismo
    int secreto = rand() % 100 + 1;
    // rand() da un número cualquiera, y % 100 + 1 lo deja entre 1 y 100
    int intentos = 0;
    int res = 0;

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