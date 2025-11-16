#include <stdio.h>

void themPhanTu(int *arr, int *kichThuoc, int giaTriMoi, int viTri) {
    for (int i = *kichThuoc; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[viTri] = giaTriMoi;
    (*kichThuoc)++;
}

int main() {
    int mang[100] = {1, 2, 4, 5, 6};
    int kichThuoc = 5;
    int giaTriMoi = 3;
    int viTriChen = 2;

    printf("Mang truoc khi them:\n");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    themPhanTu(mang, &kichThuoc, giaTriMoi, viTriChen);
    printf("Mang sau khi them:\n");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");

    return 0;
}