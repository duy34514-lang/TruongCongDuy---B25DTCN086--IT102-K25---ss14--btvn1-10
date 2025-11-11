#include <stdio.h>
int soHoanHao(int n) {
    int i, tong = 0;

    if (n <= 0)
        return 0; 

    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            tong += i;
    }

    if (tong == n)
        return 1; 
    else
        return 0;
}

int main() {
    int a, b;

    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &a, &b);
    if (soHoanHao(a) == 1)
        printf("%d la so hoan hao.\n", a);
    else
        printf("%d khong phai la so hoan hao.\n", a);
    if (soHoanHao(b) == 1)
        printf("%d la so hoan hao.\n", b);
    else
        printf("%d khong phai la so hoan hao.\n", b);
    return 0;
}

