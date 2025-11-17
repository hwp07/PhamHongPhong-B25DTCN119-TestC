#include <stdio.h>

void inputArr(int *arr, int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    
    for(int i = 0; i < *n; i++) {
        printf("arr[%d] = ",i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap thanh cong %d phan tu!\n", *n);
}

void displayArr(int *arr, int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("[");
    for(int i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("]\n");
}

void addValue(int *arr, int *n) {
    if(*n >= 100) {
        printf("Mang da day, khong the them!\n");
        return;
    }
    int pos, value;
    printf("Nhap vi tri ban muon them: ");
    scanf("%d", &pos);
    
    if(pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri: ");
    scanf("%d", &value);

    for(int i = *n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    (*n)++;
    printf("Them thanh cong gia tri %d vao vi tri index %d\n", value, pos);
}

void delValue(int *arr, int *n) {
    if(*n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos;
    char confirm;
    printf("Nhap vi tri can xoa: ");
    scanf("%d", &pos);
    
    if(pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Ban co chac chan muon xoa phan tu khong(Y/N)?\n");
    scanf(" %c", &confirm);
    if(confirm == 'Y' || confirm == 'y') {
        for(int i = pos; i < *n - 1; i++) {
            arr[i] = arr[i+1];
        }
        (*n)--;
        printf("Xoa phan tu thanh cong\n");
    } else {
        printf("Huy xoa.\n");
    }
}

void update(int *arr, int n) {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos, value;
    printf("Nhap vi tri phan tu can cap nhat: ");
    scanf("%d", &pos);
    
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi (gia tri cu %d): ", arr[pos]);
    scanf("%d", &value);
    arr[pos] = value;
    printf("Da cap nhat thanh cong phan tu tai vi tri %d\n", pos);
}

int main() {
    int arr[100];
    int n;
    int choice;

    do {
        printf("+--------------------MENU----------------------+\n");
        printf("|1. Khoi tao mang ban dau                      |\n");
        printf("|2. Hien thi danh sach phan tu                 |\n");
        printf("|3. Chen them 1 so vao vi tri nhap vao         |\n");
        printf("|4. Xoa theo vi tri                            |\n");
        printf("|5. Cap nhat gia tri theo vi tri               |\n");
        printf("|6. Thoat chuong trinh                         |\n");
        printf("+----------------------------------------------+\n");
        printf("Moi ban chon chuc nang: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                inputArr(arr, &n);
                break;
            case 2:
                displayArr(arr, n);
                break;
            case 3:
                addValue(arr, &n);
                break;
            case 4:
                delValue(arr, &n);
                break;
            case 5:
                update(arr, n);
                break;
            case 6:
                printf("Goodbye!!!.\n");
                break;
            default:
                printf("Lua chon khong hop le!!!\n");
        }
    } while(choice != 6);

    return 0;
}

