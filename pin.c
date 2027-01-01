#include <stdio.h>



int main( void ){

    int intentos=0;
    int c;
    int pin=1234;
    int res = 0;

    do{
    printf("Introduce el pin: ");
    intentos = intentos + 1;
    
    if(scanf( "%d", &res) != 1 || res > 9999 || res <= 0 ){
        while( ( c = getchar() ) != '\n' && c != EOF ){
        }
        if( c == EOF ){
            return 0;
        }
        
    }
    if(res != pin){
        printf("Llevas %d intentos\nIntentos restantes: %d\n", intentos, 3 - intentos);
    }
}while( res != pin && intentos < 3);

if( res == pin ){
    printf("Acceso concedido");
}else{
    printf("Acceso bloqueado\n");
}


    return 0;
}