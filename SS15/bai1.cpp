#include <stdio.h>
#include <stdlib.h> 

int hieu(int a, int b) {
    return abs(a - b);
}

int tich(int a, int b) {
    return a * b;
}

int main() {
    int x, y;

    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);

    printf("Hieu tuyet doi giua %d va %d la: %d\n", x, y, hieu(x, y));
    printf("Tich cua %d va %d la: %d\n", x, y, tich(x, y));

    return 0;
}