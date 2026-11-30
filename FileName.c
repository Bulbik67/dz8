#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h> 


double calculate_series_sum(double a, int n);

int main(void) {
    double a_val;
    int n_val;
    double result;

   
    setlocale(LC_ALL, "");

    printf("--- Вычисление суммы ряда ---\n");
    printf("Формула: 1/a + 1/a^2 + 1/a^4 + ... + 1/a^(2n)\n\n");

    
    printf("Введите значение a (не равно 0): ");
    if (scanf("%lf", &a_val) != 1) {
        printf("Ошибка ввода числа a.\n");
        return 1;
    }

    
    if (a_val == 0.0) {
        printf("Ошибка: значение 'a' не может быть равно нулю.\n");
        return 1;
    }

   
    printf("Введите целое значение n (n >= 1): ");
    if (scanf("%d", &n_val) != 1) {
        printf("Ошибка ввода числа n.\n");
        return 1;
    }

    
    if (n_val < 1) {
        printf("Ошибка: количество членов ряда (n) должно быть больше 0.\n");
    }
    else {
        result = calculate_series_sum(a_val, n_val);
        printf("\nСумма ряда: %.6lf\n", result);
    }

    return 0;
}


double calculate_series_sum(double a, int n) {
    double sum = 0.0;
    int i;

    
    for (i = 1; i <= n; i++) {
        double current_term = 1.0 / pow(a, 2 * i);
        sum += current_term;
    }

    return sum;
}