#include <stdio.h>

int main( void ){

    float kilometers=0;
    float total=0;
    
    
    printf("Cuantos km ha recorrido el taxi? ");

    if(scanf( "%f", &kilometers) != 1 || kilometers <= 0 ){

        printf("ERROR");
        return 0;  
    }

    if( kilometers <= 10 ){

        total = 3 + kilometers;
        
        }else{

        total = 3 + 10 + ( kilometers - 10 ) * 0.5;
        
        }

        printf("Tienes que pagar %.2f en total", total);

    return 0;
}