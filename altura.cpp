#include <stdio.h>

int main() {
    float altura;
    
    // Solicitar la altura al usuario
    printf("CLASIFICADOR DE ALTURA\n");
    printf("======================\n");
    
    printf("Ingrese la altura en centimetros: ");
    scanf("%f", &altura);
    
    // Validar que la altura sea positiva
    if (altura <= 0) {
        printf("\nError: La altura debe ser un valor positivo.\n");
        return 1; // Terminar el programa con código de error
    }
    
    // Clasificar la altura según las reglas
    printf("\nResultado: ");
    
    if (altura <= 150) {
        printf("Persona de altura baja\n");
        printf("Rango: hasta 150 cm\n");
    } 
    else if (altura <= 170) { // Ya sabemos que es >150 por el if anterior
        printf("Persona de altura media\n");
        printf("Rango: 151 - 170 cm\n");
    }
    else {
        printf("Persona alta\n");
        printf("Rango: 171 cm en adelante\n");
    }
    
    // Mostrar información adicional
    printf("\nDetalles:\n");
    printf("Altura ingresada: %.2f cm\n", altura);
    
    // Comparación con promedios internacionales (datos de referencia)
    printf("\nDatos de referencia:\n");
    printf("- Altura baja: ≤ 150 cm\n");
    printf("- Altura media: 151 - 170 cm\n");
    printf("- Altura alta: ≥ 171 cm\n");

     printf("---------------------------------------\n");
    printf("Realizado por Ing. Gustavo Ramirez     \n");
    printf("   TODOS LOS  DERECHOS  RESERVADOS     \n");
    printf("---------------------------------------\n");
    
    return 0;
}