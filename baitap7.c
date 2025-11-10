#include <stdio.h>

void taoMaTran(int rows, int cols, int matrix[100][100]) {
    printf("Nhap cac phan tu cho ma tran (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Nhap phan tu o vi tri [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void inMaTran(int rows, int cols, int matrix[100][100]) {
    printf("\nMa tran vua nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%5d", matrix[i][j]); 
        }
        printf("\n");
    }
}

int main() {
    int hang, cot;
    int maTran[100][100]; 

    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    taoMaTran(hang, cot, maTran);
    inMaTran(hang, cot, maTran);

    return 0;
}

