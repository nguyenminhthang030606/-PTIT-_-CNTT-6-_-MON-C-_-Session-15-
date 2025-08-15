#include <stdio.h>
#include <stdlib.h>

int tong_chu_so(int n) {
    int tong = 0;
    n = abs(n);
    while (n > 0) {
        tong += n % 10;
        n /= 10;
    }
    return tong;
}
int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    printf("Tong cac chu so: %d\n", tong_chu_so(so));

    return 0;
}