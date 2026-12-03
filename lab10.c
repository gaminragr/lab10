
#include <stdio.h>
#include <math.h>
#include <locale.h>

double f1(double x) 
{
    double y;

    if (x <= 3) 
    {
        y = x * x - 3 * x + 9;
    }
    else 
    {
        y = 1.0 / (x * x * x + 3);
    }

    return y;
}

double f2(double x) 
{
    double y;

    y = x * exp(sin(x * x));

    return y;
}

double product(double x) 
{
    return f1(x) * f2(x);
}

double difference(double x) 
{
    return f1(x) * f1(x) - f2(x) * f2(x);
}

double double_sum(double x) 
{
    return 2 * (f1(x) + f2(x));
}

double sin_standard(double x) 
{
    if (x == 0) 
    {
        return 1;
    }

    return sin(x) / x;
}

double sin_n(double x, int N) 
{
    double sum = 1;
    double term = 1;
    int i;

    for (i = 1; i < N; i++) 
    {
        term = term * (-x * x) / ((2 * i) * (2 * i + 1));
        sum = sum + term;
    }

    return sum;
}

double sin_eps(double x, double eps) 
{
    double sum = 1;
    double term = 1;
    int i = 1;

    while (fabs(term) > eps) 
    {
        term = term * (-x * x) / ((2 * i) * (2 * i + 1));
        sum = sum + term;
        i++;
    }

    return sum;
}

int task1() 
{
    double x, x2, eps;
    int choice, N;

    printf("Введите значение x: ");
    scanf("%lf", &x);

    printf("\nМЕНЮ\n");
    printf("1 - Вычислить первую функцию\n");
    printf("2 - Вычислить вторую функцию\n");
    printf("3 - Вычислить произведение функций\n");
    printf("4 - Вычислить разность квадратов\n");
    printf("5 - Вычислить удвоенную сумму\n");
    printf("Выберите действие: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Первая функция = %lf\n", f1(x));
            break;

        case 2:
            printf("Вторая функция = %lf\n", f2(x));
            break;

        case 3:
            printf("Произведение = %lf\n", product(x));
            break;

        case 4:
            printf("Разность квадратов = %lf\n", difference(x));
            break;

        case 5:
            printf("Удвоенная сумма = %lf\n", double_sum(x));
            break;

        default:
            printf("Ошибка выбора!\n");
    }
}
int task2() 
{
    printf("Вычисление функции sin(x) / x\n");

    printf("Введите значение x: ");
    scanf("%lf", &x2);

    printf("Введите количество членов ряда N: ");
    scanf("%d", &N);

    printf("Введите точность eps: ");
    scanf("%lf", &eps);

    if (N < 1 || eps <= 0) 
    {
        printf("Ошибка! N должно быть больше 0, eps должно быть положительным.\n");
        return 1;
    }

    printf("\nРЕЗУЛЬТАТЫ ВЫЧИСЛЕНИЯ:\n");

    printf("Стандартная функция = %.10lf\n", sin_standard(x2));

    printf("Ряд с заданным количеством членов = %.10lf\n", sin_n(x2, N));

    printf("Ряд с заданной точностью = %.10lf\n", sin_eps(x2, eps));

    return 0;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    task1(); task2();
}