#include <stdio.h>



int main(void){

    int res;
    int a;
    float suma = 0;
    float max_nota = 0;
    float nota,total;

    printf("Cuantos alumnos sois en clase?\n");
    if(scanf("%d", &res) != 1 || res <= 0){

        printf("Adios");
        return 0;

    }
    for(a=1; a <= res; a++){

        printf("Introduce la nota del alumno:\n");
        if(scanf("%f", &nota) != 1 || nota < 0 || nota > 10){
            printf("Adios");
            return 0;
        }
        if (nota > max_nota) {
            max_nota = nota;
        }
        suma = suma + nota;
        printf("Guardando la nota %.2f y sumandola a %.2f\n", nota, suma);
        printf("\n");


        total = suma / res;
        printf("La media de la clase es %.2f\nLa nota mas alta es %.2f\n", total, max_nota);

    }



    return 0;
}