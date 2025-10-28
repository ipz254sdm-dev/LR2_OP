#include <math.h>
#include <stdio.h>
#include <Windows.h>
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    double x, y, z, part1, part2, part3, result;
    printf("¬вед≥ть x = ");
    scanf_s("%lf", &x);
    printf("\n¬вед≥ть y = ");
    scanf_s("%lf", &y);
    printf("\n¬вед≥ть z = ");
    scanf_s("%lf", &z);
    part1 = fabs(pow(x, y / x) - pow(y / x, 1.0 / 3.0));
    part2 = (y - x) * (cos(y) - z / (y - x));
    part3 = 1 + (y - x) * (y - x);
    result = part1 + part2 / part3;
    printf("\n\n–езультат = %lf\n", result);
    return 0;
}