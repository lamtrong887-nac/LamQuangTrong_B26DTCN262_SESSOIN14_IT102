#include <stdio.h>

long long tinhGiaiThua(int n) {
    long long ketQua = 1;
    for(int i = 1; i <= n; i++) {
        ketQua *= i;
    }
    return ketQua;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    if (so < 0) {
        printf("Khong ton tai giai thua cho so am!\n");
    } else {
        printf("Giai thua cua %d la: %lld\n", so, tinhGiaiThua(so));
    }

    return 0;
}

