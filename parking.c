#include <stdio.h>



int main( void ){
    
    float importe, total, calcular, total1;
    float dinero = 0;
    float horas = 0;
    float max_estancia = 0;
    float max_dinero = 0;


    int admin = 1234;
    int res=1;
    int c;
    int ocupado = 0;
    int restantes = 20;
    int contar = 0;
    int contar_salidas = 0;
    int tiempo, contraseña;
    int lectura;
    int intentos = 0;
    int bloqueado = 0; // 0 = se puede probar el PIN, 1 = bloqueado

    while(res != 6){

    printf("========= PARKING =========\n"
        "1. Registrar entrada\n"
        "2. Registrar salida\n"
        "3. Consultar plazas disponibles\n"
        "4. Consultar recaudacion\n"
        "5. Mostrar estadisticas\n"
        "6. Cerrar programa\n===========================\n"
        "Selecciona una opcion:\n");

    if( scanf( "%d", &res ) != 1 || res <= 0 || res > 6 ){
        printf("Introduce un numero valido\n");

        while( ( c = getchar() ) != '\n' && c != EOF ){
        }

        if( c == EOF ){
            return 0;
        }

    continue;
    }
    switch( res ){

        case 1:

        if( restantes == 0 ){
            printf("No quedan plazas disponibles\nPor favor use otra opcion\n");
            break;
        }

        contar = contar + 1;
        ocupado = ocupado + 1;
        restantes = restantes - 1;

        if( ocupado == 16 ){
            printf("Advertencia, hay un 80%% de plazas ocupadas\n");
        }
        printf("Vehiculo registrado correctamente.\nQuedan %d plazas disponibles\n", restantes);
        printf("\n");

        break;


        case 2:

        if( ocupado == 0 ){
            printf("ERROR404\nPor favor use otra opcion.\n");
            break;
        }
        
        printf("Cuantas horas enteras ha permanecido el vehiculo?\n");
        if( scanf( "%d", &tiempo ) != 1 || tiempo <= 0 ){
            printf("Por favor introduzca un numero valido\n");

            while( ( c = getchar() ) != '\n' && c != EOF ){
            }

            if( c == EOF ){
                return 0;
            }
            
            break;
            
        }

        if( tiempo == 1 ){
            calcular = 2;
            // Esta es la parte logica del coste por tiempo de uso

        }else if( tiempo >= 2 && tiempo <= 5 ){
            calcular = 2 + (tiempo - 1) * 1.50;
            // Esta es la parte logica del coste por tiempo de uso (la primera hora cuesta 2€, a partir de 2 horas cada hora cuesta 1,50€ más, hasta que llega a 5 horas)

        }else if( tiempo > 5 && tiempo <= 12 ){
            calcular = 8 + ( tiempo - 5 );
            // Esta es la parte logica del coste por tiempo de uso (a partir de 5 horas se suma 1€ de coste a cada hora siguiente, hasta 12 que es 15)

        }else{
            calcular = 15;
            // Esta es la parte logica del coste por tiempo de uso (maximo por estancia 15€)

        }

        do{

        printf("Tienes que pagar %.2f euros\n", calcular);
        printf("Introduce el importe: ");

        lectura = scanf( "%f", &importe );

        if( lectura != 1 || importe != calcular ){

            printf("Introduce la cantidad exacta, por favor\n");

            while( ( c = getchar() ) != '\n' && c != EOF ){
        }

            if( c == EOF ){
                return 0;
            }
    }

}while( lectura != 1 || importe != calcular );

        // dinero es la variable donde se almacena lo que paga cada usuario
        dinero = dinero + importe;
        horas = horas + tiempo;
        restantes = restantes + 1;
        ocupado = ocupado - 1;
        contar_salidas = contar_salidas + 1;

        if( importe > max_dinero ){
            max_dinero = importe;
        }
        if( tiempo > max_estancia ){
            max_estancia = tiempo;
        }

        printf("Salida registrada correctamente.\nQuedan %d plazas disponibles\n", restantes);
        printf("Gracias por su visita\n");

        break;


        case 3:
        printf("Quedan %d plazas disponibles\n", restantes);
        break;


        case 4:
        printf("Total recaudado hasta ahora: %.2f €\n", dinero);
        break;


        case 5:

        // contar es el total de coches que han entrado
        if( contar_salidas > 0 ){
        total = horas / contar_salidas;
        total1 = dinero / contar_salidas;
        }else{
            total = 0;
            total1 = 0;
        } // media de tiempo de estancia
        
        printf("La media de tiempo de estancia es: %.2f horas\n"
                "Mayor tiempo de estancia: %.2f horas\n"
                "Total de entradas: %d\n"
                "Total de salidas: %d\n"
                "Total de dinero recaudado hasta ahora: %.2f€"
                "\nVehiculos estacionados: %d\n"
                "Espacios restantes: %d\n"
                "Media de ingresos: %.2f\n"
                "Porcentaje de ocupacion: %.2f%%\n"
                "Mayor importe cobrado: %.2f€",
                total, max_estancia, contar, contar_salidas, dinero, ocupado,
                restantes, total1, (ocupado * 100.0) / 20, max_dinero);
        break;


        case 6:

    // si ya ha fallado 3 veces, no se le deja probar mas
    if( bloqueado == 1 ){
        printf("Cierre bloqueado por demasiados intentos.\n");
        res = 1;
        break;
    }

    intentos = 0;

    do{
        printf("Introduce el PIN de admin: ");

        lectura = scanf( "%d", &contraseña );

        if( lectura == EOF ){
            return 0;
        }

        if( lectura == 1 && contraseña == admin ){
            printf("Adios.\n");
            return 0;
        }

        while( ( c = getchar() ) != '\n' && c != EOF ){
        }

        if( c == EOF ){
            return 0;
        }

        intentos = intentos + 1;

        printf("PIN incorrecto. Intentos restantes: %d\n",
               3 - intentos);

    }while( intentos < 3 );

    printf("Acceso denegado.\n");
    bloqueado = 1;

    res = 1;
    break;
    }
}

return 0;
}
