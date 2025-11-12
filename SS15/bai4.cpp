#include <stdio.h>

int tongMang(int arr[], int kichThuoc) {
    int tong = 0;
    for (int i = 0; i < kichThuoc; i++) {
        tong += arr[i];
    } 
    return tong;
}

int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int mang[n];

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }

    printf("Tong cac phan tu trong mang la: %d\n", tongMang(mang, n));

    return 0;
}