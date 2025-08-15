#include <stdio.h>
#include <stdlib.h>

int tinh_hieu(int a, int b) {
    return abs(a - b);
}

int tinh_tich(int a, int b) {
    return a * b;
}
int main() {
    int x, y;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);
    printf("Hieu : %d\n", tinh_hieu(x, y));
    printf("Tich: %d\n", tinh_tich(x, y));
    return 0;
}