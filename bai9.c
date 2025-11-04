#include <stdio.h>
#include <string.h>
#define MAX 100
typedef struct {
    char maSP[20];
    int gia;
} SanPham;
void bubbleSortByGia(SanPham sp[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(sp[j].gia > sp[j+1].gia) {
                SanPham temp = sp[j];
                sp[j] = sp[j+1];
                sp[j+1] = temp;
            }
        }
    }
}
void bubbleSortByMa(SanPham sp[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(strcmp(sp[j].maSP, sp[j+1].maSP) > 0) {
                SanPham temp = sp[j];
                sp[j] = sp[j+1];
                sp[j+1] = temp;
            }
        }
    }
}
int binarySearch(SanPham sp[], int n, char key[]) {
    int left = 0, right = n - 1;
    while(left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(key, sp[mid].maSP);
        if(cmp == 0) return mid;
        else if(cmp > 0) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
int main() {
    int n;
    SanPham sp[MAX];
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d:\n", i + 1);
        printf("Ma san pham: ");
        scanf("%s", sp[i].maSP);
        printf("Gia san pham: ");
        scanf("%d", &sp[i].gia);
    }
    bubbleSortByGia(sp, n);
    printf("\nDanh sach san pham theo gia ban tang dan:\n");
    for(int i = 0; i < n; i++) {
        printf("%s - %d k\n", sp[i].maSP, sp[i].gia);
    }
    bubbleSortByMa(sp, n);
    char key[20];
    printf("\nNhap ma san pham can tim: ");
    scanf("%s", key);
    int index = binarySearch(sp, n, key);
    if(index != -1) {
        printf("San pham tim thay: %s - %d k\n", sp[index].maSP, sp[index].gia);
    } else {
        printf("Khong tim thay san pham!\n");
    }
    return 0;
}

