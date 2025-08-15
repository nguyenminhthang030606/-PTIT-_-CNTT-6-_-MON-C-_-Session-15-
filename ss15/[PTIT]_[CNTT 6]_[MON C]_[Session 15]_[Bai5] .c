#include <stdio.h>

int gia_tri_pho_bien;
int so_lan_xuat_hien;

void tim_phan_tu_pho_bien(int a[], int n) {
    int max_dem = 0;
    int phan_tu = a[0];

    for (int i = 0; i < n; i++) {
        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
            }
        }
        if (dem > max_dem) {
            max_dem = dem;
            phan_tu = a[i];
        }
    }
    gia_tri_pho_bien = phan_tu;
    so_lan_xuat_hien = max_dem;
}

int main() {
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    tim_phan_tu_pho_bien(a, n);
    printf("Phan tu xuat hien nhieu nhat: %d\n", gia_tri_pho_bien);
    printf("So lan xuat hien: %d\n", so_lan_xuat_hien);
    return 0;
}