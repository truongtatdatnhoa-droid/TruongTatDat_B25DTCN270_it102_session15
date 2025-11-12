#include <stdio.h>

int daoNguoc(int n) { 
    int dao = 0;
    while (n != 0) {
        dao = dao * 10 + n % 10; 
        n /= 10;
    }
    return dao;
}

int main() {
    int so;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    if (so < 0) {
        printf("So dao nguoc cua %d la: -%d\n", so, daoNguoc(-so));
    } else {
        printf("So dao nguoc cua %d la: %d\n", so, daoNguoc(so));
    }

    return 0;
}
