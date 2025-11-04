#include <stdio.h>
int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    int min = a[0];
    for(int i = 1; i < n; i++) {
        if(a[i] < min) {
            min = a[i];
        }
    }
    printf("So nho nhat trong mang la: %d\n", min);
    for(int i = 0; i < n - 1; i++) {
        int chiSoMin = i;
        for(int j = i + 1; j < n; j++) {
            if(a[j] < a[chiSoMin]) {
                chiSoMin = j;
            }
        }
        int tam = a[i];
        a[i] = a[chiSoMin];
        a[chiSoMin] = tam;
    }
    printf("Mang sau khi sap xep tang dan: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    int x;
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    int trai = 0, phai = n - 1, timThay = -1;
    while(trai <= phai) {
        int giua = (trai + phai) / 2;
        if(a[giua] == x) {
            timThay = giua;
            break;
        } else if(a[giua] < x) {
            trai = giua + 1;
        } else {
            phai = giua - 1;
        }
    }
    if(timThay != -1) {
        printf("So %d duoc tim thay tai vi tri %d\n", x, timThay);
    } else {
        printf("Khong tim thay so %d trong mang.\n", x);
    }
    return 0;
}

