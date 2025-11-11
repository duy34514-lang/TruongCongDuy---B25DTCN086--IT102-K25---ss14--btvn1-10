#include <stdio.h>

int UCLN(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a; 
}

int main() {
    int x, y;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &x, &y);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, UCLN(x, y));
    return 0;
}

