#include <stdio.h>

int main() {
    float sueldo_bruto, descuento, sueldo_neto;
    
    // Solicitar el sueldo al usuario
    printf("Calculadora de Descuentos y Sueldo Neto\n");
    printf("---------------------------------------\n");
    
    printf("Ingrese el sueldo bruto del trabajador: ");
    scanf("%f", &sueldo_bruto);
    
    // Calcular el descuento según las reglas
    if (sueldo_bruto <= 1000) {
        // 10% de descuento
        descuento = sueldo_bruto * 0.10;
    } else if (sueldo_bruto <= 2000) {
        // 5% del adicional sobre 1000
        descuento = 1000 * 0.10;                    // 10% de los primeros 1000
        descuento += (sueldo_bruto - 1000) * 0.05;  // 5% del adicional
    } else {
        // 3% del adicional sobre 2000
        descuento = 1000 * 0.10;                    // 10% de los primeros 1000
        descuento += 1000 * 0.05;                   // 5% de los siguientes 1000 (1001-2000)
        descuento += (sueldo_bruto - 2000) * 0.03;  // 3% del adicional sobre 2000
    }
    
    // Calcular sueldo neto
    sueldo_neto = sueldo_bruto - descuento;
    
    // Mostrar resultados
    printf("\nResumen de calculos:\n");
    printf("Sueldo bruto: $%.2f\n", sueldo_bruto);
    printf("Descuento aplicado: $%.2f\n", descuento);
    printf("Sueldo neto: $%.2f\n", sueldo_neto);
    
    // Mostrar el porcentaje de descuento efectivo
    float porcentaje_efectivo = (descuento / sueldo_bruto) * 100;
    printf("Porcentaje de descuento efectivo: %.2f%%\n", porcentaje_efectivo);

    printf("---------------------------------------\n");
    printf("Realizado por Ing. Gustavo Ramirez     \n");
    printf("   TODOS LOS  DERECHOS  RESERVADOS     \n");
    printf("---------------------------------------\n");
    
    return 0;
}