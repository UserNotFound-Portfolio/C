#include <stdio.h>



int main( void ){

int c;
int edad = 0;

do{

printf("Que edad tienes?\nIntroduce un numero entre 1 y 120: \n");

if( scanf( "%d", &edad ) != 1 || edad <= 0 || edad > 120 ){

    printf("Introduce una edad valida\n");

    while( ( c = getchar() ) != '\n' && c != EOF ){
    }

    if( c == EOF ){
        return 0;
    }
}

}while( edad > 120 || edad <= 0);

    return 0;
}