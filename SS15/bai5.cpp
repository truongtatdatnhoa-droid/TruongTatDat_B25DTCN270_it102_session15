#include <stdio.h>

void timPhanTuPhoBien(int arr[], int n, int *giaTri, int *soLan) {
    int maxDem = 0;
    int phanTu = arr[0];

    for (int i = 0; i < n; i++) {
        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                dem++;
            }
        }
        if (dem > maxDem) {
            maxDem = dem;
            phanTu = arr[i];
        }
    }

    *giaTri = phanTu;
    *soLan = maxDem;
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

    int giaTri, soLan;
    timPhanTuPhoBien(mang, n, &giaTri, &soLan);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}
