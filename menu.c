#include <stdio.h>

int main( void ){

    int saludos = 0;
    int res = 0;
    int c;
        
    while( res != 3 ){
        printf("Elige una opcion:\n"
                "1. Saludar\n"
                "2. Contar saludos\n"
                "3. Salir\n");
        
        if( scanf( "%d", &res ) != 1 || res > 3 || res < 1){
            
            while( ( c = getchar() ) != '\n' && c != EOF ){
            }
            if( c == EOF ){
                return 0;
            }
            printf("Opcion no valida\n");
            continue;
        
        }
        switch(res){
    
            case 1:
            printf("Hola\n");
            saludos = saludos + 1;

            break;


            case 2:
            printf("Llevas %d saludos\n", saludos);

            break;


            case 3:
            printf("Adios");
            return 0;

            break;

            default:
            printf("Opcion no valida");
            break;
        }
    }
    return 0;
}
