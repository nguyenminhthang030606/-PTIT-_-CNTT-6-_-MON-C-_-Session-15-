#include <stdio.h>

int binarySearch(int a[], int n, int x) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) return m;
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int main() {
    int a[] = {2, 4, 7, 10, 15, 20, 25};
    int n = sizeof(a) / sizeof(a[0]);
    int x;
    printf ("moi ban nhap vao so can tim:");
    scanf("%d", &x);
    int kq = binarySearch(a, n, x);
    if (kq != -1)
        printf("Tim thay %d tai chi so %d\n", x, kq);
    else
        printf("Khong tim thay %d\n", x);

    return 0;
}
