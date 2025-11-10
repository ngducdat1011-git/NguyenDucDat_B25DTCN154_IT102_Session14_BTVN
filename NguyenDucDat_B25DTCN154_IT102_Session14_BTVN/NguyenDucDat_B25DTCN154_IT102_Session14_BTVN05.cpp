#include <stdio.h>

void nhapMang(int arr[], int *n) {
    printf("\nNhap so phan tu: ");
    scanf("%d", n);
    
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void xuatMang(int arr[], int n) {
    printf("\nMang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int tinhTong(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong = tong + arr[i];
    }
    return tong;
}

void timMinMax(int arr[], int n) {
    int min = arr[0];
    int max = arr[0];
    
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    printf("\nSo nho nhat: %d\n", min);
    printf("So lon nhat: %d\n", max);
}


int kiemTraSoNguyenTo(int n) {
    if (n < 2) {
        return 0; 
    }
    
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    
    return 1;
}


void timSoNguyenTo(int arr[], int n) {
    printf("\nCac so nguyen to: ");
    int coSNT = 0;
    
    for (int i = 0; i < n; i++) {
        if (kiemTraSoNguyenTo(arr[i]) == 1) {
            printf("%d ", arr[i]);
            coSNT = 1;
        }
    }
    
    if (coSNT == 0) {
        printf("Khong co");
    }
    printf("\n");
}


void sapXepGiamDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("\nDa sap xep giam dan!\n");
}

int main() {
    int arr[100];
    int n = 0;
    int luaChon;
    int daNhap = 0;
    
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. Xuat mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Tim phan tu lon nhat va nho nhat\n");
        printf("5. Tim cac phan tu la so nguyen to trong mang\n");
        printf("6. Sap xep mang giam dan\n");
        printf("7. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &luaChon);
        
        if (luaChon == 1) {
            nhapMang(arr, &n);
            daNhap = 1;
        }
        else if (luaChon == 2) {
            if (daNhap == 1) {
                xuatMang(arr, n);
            } else {
                printf("\nBan chua nhap mang! Chon 1 de nhap mang.\n");
            }
        }
        else if (luaChon == 3) {
            if (daNhap == 1) {
                int tong = tinhTong(arr, n);
                printf("\nTong cac phan tu = %d\n", tong);
            } else {
                printf("\nBan chua nhap mang! Chon 1 de nhap mang.\n");
            }
        }
        else if (luaChon == 4) {
            if (daNhap == 1) {
                timMinMax(arr, n);
            } else {
                printf("\nBan chua nhap mang! Chon 1 de nhap mang.\n");
            }
        }
        else if (luaChon == 5) {
            if (daNhap == 1) {
                timSoNguyenTo(arr, n);
            } else {
                printf("\nBan chua nhap mang! Chon 1 de nhap mang.\n");
            }
        }
        else if (luaChon == 6) {
            if (daNhap == 1) {
                sapXepGiamDan(arr, n);
                xuatMang(arr, n);
            } else {
                printf("\nBan chua nhap mang! Chon 1 de nhap mang.\n");
            }
        }
        else if (luaChon == 7) {
            printf("\nTam biet!\n");
        }
        else {
            printf("\nLua chon khong hop le!\n");
        }
        
    } while (luaChon != 7);
    
    return 0;
}
