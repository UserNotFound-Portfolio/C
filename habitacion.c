#include <stdio.h>


int main( void ){

    int dentro = 0;
    int entradas = 0;
    int maximo = 0;
    int res = 0;
    int c;

    do{
    printf("1. Entrar\n"
            "2. Salir\n"
            "3. Estadisticas\n"
            "4. Cerrar\n");

    if( scanf( "%d", &res ) != 1 || res < 1 || res > 4 ){

        printf("Opcion no valida\n");

        while( ( c = getchar() ) != '\n' && c != EOF ){
        }

        if( c == EOF ){
            return 0;
        }

        continue;

    }


    switch( res ){

        case 1:

        if( dentro >= 10 ){
            printf("Ya esta lleno\n");
            break;
        }

        dentro = dentro + 1;
        entradas = entradas + 1;

        if( dentro > maximo ){
            maximo = dentro;
        }
        printf("Hay %d personas dentro\n", dentro);

        break;

        case 2:

        if( dentro == 0 ){
            printf("Ya esta vacio\n");
            break;
        }

        dentro = dentro - 1;

        printf("Ahora hay %d personas dentro\n", dentro);

        break;

        case 3:
        printf("Personas dentro: %d\n"
                "Entradas totales: %d\n"
                "Maximo a la vez: %d\n"
                "Ocupacion: %.2f%%\n",
                dentro, entradas, maximo, dentro * 100.0 / 10);
        break;

        case 4:
        printf("Adios");
        return 0;
        break;

        default:
        printf("Opcion no valida\n");
        break;
    }

    }while( res != 4 );


    return 0;
}