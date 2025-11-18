#include <stdio.h>

void inputArray(int *arr, int *n){
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", n);
        if (*n <= 0 || *n > 100){
            printf("So phan tu khong hop le! Nhap lai!\n");
        }
    } while (*n <= 0 || *n > 100);

    for (int i = 0; i < *n; i++){
        printf("A[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void copyArray(int *src, int *dest, int n){
    for (int i = 0; i < n; i++){
        *(dest + i) = *(src + i); 
    }
}

void displayArray(int *arr, int n){
    for (int i = 0; i < n; i++){
        printf("%d ", *(arr + i));
    }
}

int main(){
    int a[100], b[100];
    int n;

    inputArray(a, &n);
    copyArray(a, b, n);
    printf("\nMang B sau khi sao chep la: ");
    displayArray(b, n);

    return 0;
}
