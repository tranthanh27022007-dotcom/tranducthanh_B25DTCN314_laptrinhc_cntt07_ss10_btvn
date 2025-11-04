#include <stdio.h>
#include <string.h>

struct SanPham {
    int ma;
    char ten[50];
    float gia;
};

int main() {
    int n;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    struct SanPham sp[n];

    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d:\n", i + 1);
        printf("Ma san pham: ");
        scanf("%d", &sp[i].ma);
        printf("Ten san pham: ");
        getchar(); 
        fgets(sp[i].ten, sizeof(sp[i].ten), stdin);
        sp[i].ten[strcspn(sp[i].ten, "\n")] = '\0'; 
        printf("Gia ban: ");
        scanf("%f", &sp[i].gia);
    }

    int maTim;
    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &maTim);

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (sp[i].ma == maTim) {
            printf("\nTim thay san pham:\n");
            printf("Ma: %d\nTen: %s\nGia: %.0f\n", sp[i].ma, sp[i].ten, sp[i].gia);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay san pham co ma %d\n", maTim);
    }

    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (sp[j].gia > sp[j + 1].gia) {
                struct SanPham temp = sp[j];
                sp[j] = sp[j + 1];
                sp[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }

    printf("\nDanh sach san pham sau khi sap xep theo gia tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%-20s\t%.0f\n", sp[i].ma, sp[i].ten, sp[i].gia);
    }

    return 0;
}

