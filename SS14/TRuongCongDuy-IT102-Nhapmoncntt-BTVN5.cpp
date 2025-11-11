#include <stdio.h>
long long giaithua(int n) {
    long long gt = 1;  
    if (n < 0)
        return 0;
    for (int i = 1; i <= n; i++) {
        gt = gt * i;
    }

    return gt;
}
int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);
    if (x < 0)
        printf("Khong tinh duoc giai thua cho so am!\n");
    else
        printf("Giai thua cua %d la: %lld\n", x, giaithua(x));
    return 0;
}

