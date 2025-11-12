#include <stdio.h>

int timPhanTuItNhat(int arr[], int size) {
    int freq[size];
    for (int i = 0; i < size; i++) {
        freq[i] = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                freq[i]++;
            }
        }
    }

    int minFreq = freq[0];
    int result = arr[0];
    for (int i = 1; i < size; i++) {
        if (freq[i] < minFreq) {
            minFreq = freq[i];
            result = arr[i];
        }
    }

    return result;
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int kq = timPhanTuItNhat(arr, n);
    printf("%d\n", kq);

    return 0;
}