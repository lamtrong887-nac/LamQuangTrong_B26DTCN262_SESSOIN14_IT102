#include <stdio.h>

int tinhTong(int a, int b) {
    int tong = a + b;
    return tong; 
}
int main() {
    int x, y, ketQua;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);
    ketQua = tinhTong(x, y);
    printf("Tong hai so la: %d\n", ketQua);

    return 0;
}

