#include <stdio.h>
int main() {
    int a[100], n = 0, chon;
    do {
        printf("\n---------- Quan ly danh sach so nguyen ----------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("---------------------------------------------------\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &chon);
        if (chon == 1) {
            int x, pos;
            printf("Nhap gia tri can them: ");
            scanf("%d", &x);
            printf("Nhap vi tri can them (0 den %d): ", n);
            scanf("%d", &pos);
            if (pos < 0 || pos > n) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i = n; i > pos; i--) {
                    a[i] = a[i - 1];
                }
                a[pos] = x;
                n++;
                printf("Da them %d vao vi tri %d.\n", x, pos);
            }
        }
        else if (chon == 2) {
            int pos;
            printf("Nhap vi tri can xoa (0 den %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i = pos; i < n - 1; i++) {
                    a[i] = a[i + 1];
                }
                n--;
                printf("Da xoa phan tu o vi tri %d.\n", pos);
            }
        }
        else if (chon == 3) {
            int pos, x;
            printf("Nhap vi tri can cap nhat (0 den %d): ", n - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
            } else {
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                a[pos] = x;
                printf("Da cap nhat phan tu tai vi tri %d thanh %d.\n", pos, x);
            }
        }
        else if (chon == 4) {
            int x, found = -1;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            for (int i = 0; i < n; i++) {
                if (a[i] == x) {
                    found = i;
                    break;
                }
            }
            if (found != -1)
                printf("Tim thay %d tai vi tri %d.\n", x, found);
            else
                printf("Khong tim thay %d trong mang.\n", x);
        }
        else if (chon == 5) {
            if (n == 0) {
                printf("Mang dang rong!\n");
            } else {
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
            }
        }
        else if (chon == 6) {
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (a[j] > a[j + 1]) {
                        int temp = a[j];
                        a[j] = a[j + 1];
                        a[j + 1] = temp;
                    }
                }
            }
            printf("Mang da duoc sap xep tang dan.\n");
        }

        else if (chon == 7) {
            printf("Thoat chuong trinh...\n");
        }

        else {
            printf("Lua chon khong hop le! Vui long chon lai.\n");
        }
    } while (chon != 7);
    return 0;
}

