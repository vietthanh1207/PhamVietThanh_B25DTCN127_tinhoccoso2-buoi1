#include <stdio.h>

int main() {
    int x, y;
    printf("Nhap hai so nguyen x va y: ");
    scanf("%d%d", &x, &y);

    printf("Tong: %d + %d = %d\n", x, y, x + y);
    printf("Hieu: %d - %d = %d\n", x, y, x - y);
    printf("Tich: %d * %d = %d\n", x, y, x * y);
    printf("Thuong: %d / %d = %d\n", x, y, x / y);
    printf("Phan du: %d %% %d = %d\n", x, y, x % y);

    // So sánh
    if (x > y)
        printf("%d lon hon %d\n", x, y);
    else if (x < y)
        printf("%d nho hon %d\n", x, y);
    else
        printf("%d bang %d\n", x, y);

    return 0;
}

