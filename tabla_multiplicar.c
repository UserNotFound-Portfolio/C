#include <stdio.h>



int main(void){
    int a,tabla;
    printf("Ingresa un numero:\n");
    if(scanf("%d", &tabla) != 1){
        printf("Adios");
        return 0;
    }
    for(a = 1; a <= 10; a++){

        printf("%d x %d = %d\n", tabla, a, tabla * a);

    }


    return 0;
}