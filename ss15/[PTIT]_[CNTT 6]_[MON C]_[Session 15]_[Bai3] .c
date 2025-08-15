#include <stdio.h>

int dao_nguoc_so(int n) {
    int dao = 0;
    while (n != 0) {
        dao = dao * 10 + n % 10;
        n /= 10;
    }
    return dao;
}
int main() {
    int so;
    printf("Nhap so nguyen: ");
    scanf("%d", &so);
    printf("So sau khi dao nguoc: %d\n", dao_nguoc_so(so));

    return 0;
}