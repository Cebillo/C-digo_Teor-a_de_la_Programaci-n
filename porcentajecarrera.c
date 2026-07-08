#include <stdio.h>

//Llamar a las funciones 

float calcularPromedioUnidad(int u);
float calcularACD();
float calcularAPE();
float calcularAA();
float calcularES();
float promedioFinal(float ACD, float APE, float AA, float ES);
float promedioFinalMateria(float Unidad1, float Unidad2, float Unidad3);
void estadoEstudiante(float notaFinal);

//Main

int main() {

    const int NUMEROUNIDAD = 3;
    int count;

    float U1, U2, U3;
    float notaFinalMateria;

    // Se calculan las tres unidades utilizando un ciclo
    for(count = 1; count <= NUMEROUNIDAD; count++){

        if(count == 1)
            U1 = calcularPromedioUnidad(count);

        else if(count == 2)
            U2 = calcularPromedioUnidad(count);

        else
            U3 = calcularPromedioUnidad(count);
    }

    // Promedio final de la materia
    notaFinalMateria = promedioFinalMateria(U1, U2, U3);

    printf("\n=====================================\n");
    printf("NOTA FINAL DE LA MATERIA: %.2f\n", notaFinalMateria);
    printf("=====================================\n");

    estadoEstudiante(notaFinalMateria);

    return 0;
}


// Calcula el promedio de una unidad


float calcularPromedioUnidad(int u){

    float promedioACD;
    float promedioAPE;
    float promedioAA;
    float promedioES;
    float notaUnidad;

    printf("\n=====================================\n");
    printf("           UNIDAD %d\n",u);
    printf("=====================================\n");

    promedioACD = calcularACD();
    promedioAPE = calcularAPE();
    promedioAA = calcularAA();
    promedioES = calcularES();

    printf("\nPonderado ACD : %.2f\n", promedioACD);
    printf("Ponderado APE : %.2f\n", promedioAPE);
    printf("Ponderado AA  : %.2f\n", promedioAA);
    printf("Ponderado ES  : %.2f\n", promedioES);

    notaUnidad = promedioFinal(promedioACD,promedioAPE,promedioAA,promedioES);

    printf("-------------------------------------\n");
    printf("NOTA FINAL UNIDAD %d: %.2f\n",u,notaUnidad);
    printf("-------------------------------------\n");

    return notaUnidad;
}


// Calcula el promedio del ACD


float calcularACD(){

    int na;
    int count;

    float actividad;
    float suma = 0;
    float promedio;

    printf("\n========== ACD ==========\n");

    printf("Numero de actividades: ");
    scanf("%d",&na);

    for(count = 1; count <= na; count++){

        do{
            printf("Nota actividad %d (1-10): ",count);
            scanf("%f",&actividad);

            if(actividad < 1 || actividad > 10)
                printf("ERROR. La nota debe estar entre 1 y 10.\n");

        }while(actividad < 1 || actividad > 10);

        suma += actividad;
    }

    promedio = (suma / na) * 0.20;

    return promedio;
}


// Calcula el promedio del APE


float calcularAPE(){

    int na;
    int count;

    float actividad;
    float suma = 0;
    float promedio;

    printf("\n========== APE ==========\n");

    printf("Numero de actividades: ");
    scanf("%d",&na);

    for(count = 1; count <= na; count++){

        do{
            printf("Nota actividad %d (1-10): ",count);
            scanf("%f",&actividad);

            if(actividad < 1 || actividad > 10)
                printf("ERROR. La nota debe estar entre 1 y 10.\n");

        }while(actividad < 1 || actividad > 10);

        suma += actividad;
    }

    promedio = (suma / na) * 0.25;

    return promedio;
}


// Calcular el promedio del AA


float calcularAA(){

    int na;
    int count;

    float actividad;
    float suma = 0;
    float promedio;

    printf("\n========== AA ==========\n");

    printf("Numero de actividades: ");
    scanf("%d",&na);

    for(count = 1; count <= na; count++){

        do{
            printf("Nota actividad %d (1-10): ",count);
            scanf("%f",&actividad);

            if(actividad < 1 || actividad > 10)
                printf("ERROR. La nota debe estar entre 1 y 10.\n");

        }while(actividad < 1 || actividad > 10);

        suma += actividad;
    }

    promedio = (suma / na) * 0.20;

    return promedio;
}


// Calcular la Evaluación Sumativa


float calcularES(){

    float prueba;
    float portafolio;
    float promedio;

    printf("\n====== EVALUACION SUMATIVA ======\n");

    do{

        printf("Nota de la prueba (1-10): ");
        scanf("%f",&prueba);

        if(prueba < 1 || prueba > 10)
            printf("ERROR. La nota debe estar entre 1 y 10.\n");

    }while(prueba < 1 || prueba > 10);

    do{

        printf("Nota del portafolio (1-10): ");
        scanf("%f",&portafolio);

        if(portafolio < 1 || portafolio > 10)
            printf("ERROR. La nota debe estar entre 1 y 10.\n");

    }while(portafolio < 1 || portafolio > 10);

    promedio = ((prueba + portafolio)/2) * 0.35;

    return promedio;
}


// Calcular la nota final de una unidad


float promedioFinal(float ACD,float APE,float AA,float ES){

    return ACD + APE + AA + ES;

}


// Calcula el promedio final de la materia

float promedioFinalMateria(float Unidad1,float Unidad2,float Unidad3){

    return (Unidad1 + Unidad2 + Unidad3)/3;

}

//Determinar si el estudiante aprobó, reprobó o estará en supletorios


void estadoEstudiante(float notaFinal){

    if(notaFinal >= 7){
        printf("ESTADO: APROBADO\n");
    }
    else if(notaFinal >= 2.5){
        printf("ESTADO: SUPLETORIO\n");
    }
    else{
        printf("ESTADO: REPROBADO\n");
    }

}