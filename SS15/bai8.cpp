#include <stdio.h>

void removeDuplicates(int arr[], int *size) {
    int temp[*size];
    int newSize = 0;

    for (int i = 0; i < *size; i++) {
        int daCo = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == temp[j]) {
                daCo = 1;
                break;
            }
        }
        if (!daCo) {
            temp[newSize] = arr[i];
            newSize++;
        }
    }

    for (int i = 0; i < newSize; i++) {
        arr[i] = temp[i];
    }

    *size = newSize;
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    removeDuplicates(arr, &n);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}