#include <stdio.h>

int main() {
    float monto, descuento, monto_final;
    
    // Solicitar el monto al usuario
    printf("       Calculadora de Descuentos       \n");
    printf("---------------------------------------\n");
    
    printf("Ingrese el monto: ");
    scanf("%f", &monto);
    
    // Calcular el descuento según las reglas
    if (monto > 100) {
        // 10% de descuento para montos mayores a 100
        descuento = monto * 0.10;
        printf("Descuento aplicado: 10%%\n");
    } else {
        // 2% de descuento para montos menores o iguales a 100
        descuento = monto * 0.02;
        printf("Descuento aplicado: 2%%\n");
    }
    
    // Calcular el monto final
    monto_final = monto - descuento;
    
    // Mostrar resultados
    printf("\nResumen de calculos:\n");
    printf("Monto original: $%.2f\n", monto);
    printf("Descuento: $%.2f\n", descuento);
    printf("Monto final: $%.2f\n", monto_final);

    printf("---------------------------------------\n");
    printf("Realizado por Ing. Gustavo Ramirez     \n");
    printf("   TODOS LOS  DERECHOS  RESERVADOS     \n");
    printf("---------------------------------------\n");
    
    return 0;
}