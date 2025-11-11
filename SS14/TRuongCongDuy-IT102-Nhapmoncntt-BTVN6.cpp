#include <stdio.h>
int timMax(int arr[], int size) {
    int i, max = arr[0];

    for (i = 1; i < size; i++) {
        if (arr[i] > max)
            max = arr[i];
    }

    return max;
}

int main() {
    int n, i;
    int a[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    int max = timMax(a, n);

    printf("Gia tri lon nhat trong mang la: %d\n", max);

    return 0;
}

