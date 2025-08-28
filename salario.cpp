#include <stdio.h>

int main() {
    float horas_trabajadas, tarifa_por_hora, salario;
    
    // Solicitar datos al usuario
    printf("Calculadora de Salario con Horas Extras\n");
    printf("---------------------------------------\n");
    
    printf("Ingrese las horas trabajadas: ");
    scanf("%f", &horas_trabajadas);
    
    printf("Ingrese la tarifa por hora: ");
    scanf("%f", &tarifa_por_hora);
    
    // Calcular salario
    if (horas_trabajadas > 40) {
        // Calcular horas normales y horas extras
        float horas_normales = 40;
        float horas_extras = horas_trabajadas - 40;
        float tarifa_extra = tarifa_por_hora * 1.5; // 50% más
        
        salario = (horas_normales * tarifa_por_hora) + (horas_extras * tarifa_extra);
    } else {
        // Sin horas extras
        salario = horas_trabajadas * tarifa_por_hora;
    }
    
    // Mostrar resultado
    printf("\nResumen de pago:\n");
    printf("Horas trabajadas: %.2f\n", horas_trabajadas);
    printf("Tarifa por hora: $%.2f\n", tarifa_por_hora);
    
    if (horas_trabajadas > 40) {
        printf("Horas extras: %.2f (tarifa: $%.2f)\n", horas_trabajadas - 40, tarifa_por_hora * 1.5);
    }
    
    printf("Salario total: $%.2f\n", salario);
    printf("---------------------------------------\n");
    printf("Realizado por Ing. Gustavo Ramirez     \n");
    printf("   TODOS LOS  DERECHOS  RESERVADOS     \n");
    printf("---------------------------------------\n");
    return 0;
}