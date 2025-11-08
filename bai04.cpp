#include <stdio.h>
#include <math.h>

int main() {
    double x;
    printf("Nhap mot so thuc x: ");
    scanf("%lf", &x);

    printf("Can bac hai cua %.2lf la: %.2lf\n", x, sqrt(x));
    printf("Luy thua bac 3 cua %.2lf la: %.2lf\n", x, pow(x, 3));

    return 0;
}

