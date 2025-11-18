#include <stdio.h>

void maxArray(int *arr, int n){
    int max = arr[0];
    for (int i = 0; i < n; i++){
        if(*(arr + i) > max){
            max = *(arr + i);
        }
    }
    printf("Phan tu lon nhat trong mang la: %d", max);
}
int length(int n){
    printf("\nDo dai mang la: %d", n);
    return n;
}
void SumArray(int *arr, int n){
    int sum = 0;
    for (int i = 0; i < n; i++){
            sum += *(arr + i);
        }
    printf("\nTong cua cac phan tu trong mang la: %d", sum);
}
void displayArray(int *arr, int n){
    printf("\nMang vua nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d  ", *(arr + i));
    }
}
void inputArray(int *arr, int *n){
    do {
        printf("Nhap so phan tu mang: ");
        scanf("%d", n);
        if(*n < 0 || *n > 100){
            printf("Vui long nhap lai!");
        }
    } while (*n < 0 || *n > 100);
    for (int i = 0; i < *n; i++){
        printf("Arr [%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nDa nhap xong cac phan tu!");
}
int main(){
    int arr[100];
    char comfirm = 'Y';
    int n, choice;

    while (comfirm == 'Y' || comfirm == 'y') {
        printf("\n|--------------MENU--------------|\n");
        printf("|1. Nhap vao so phan tu mang     |\n");
        printf("|2. Hien thi cac phan tu mang    |\n");
        printf("|3. Tinh do dai mang             |\n");
        printf("|4. Tinh tong cac phan tu mang   |\n");
        printf("|5. Hien thi phan tu lon nhat    |\n");
        printf("|6. Thoat                        |\n");
        printf("|--------------------------------|\n");

        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: 
            inputArray(arr, &n);
            break;
        case 2: 
            displayArray(arr, n);
            break;
        case 3:
            length(n);
            break;
        case 4:
            SumArray(arr, n);
            break;
        case 5:
            maxArray(arr, n);
            break;
        case 6:
            printf("\nThoat chuong trinh!");
            return 0;
            break;
        default:
            printf("\nVui long nhap lai lua chon!");
            break;
        }
        if (comfirm == 'Y' || comfirm == 'y'){
            printf("\nNhap lai lua chon (Y/N)? ");
            scanf(" %c", &comfirm);
        }
    }

    return 0;
}