#include <stdio.h>

int compareArrays(int *arr1, int *arr2, int n){
    for (int i = 0; i < n; i++){
        if (*(arr1 + i) != *(arr2 + i)){
            return 0;  
        }
    }
    return 1;  
}
void inputArray(int *arr2, int *n){
    do
    {
        printf("\nNhap so phan tu cua mang: ");
        scanf("%d", n);
        if (*n < 0 || *n > 100){
            printf("Nhap lai so phan tu!");
        }
    } while (*n < 0 || *n > 100);

    for (int i = 0; i < *n; i++){
        printf("Arr [%d] = ", i);
        scanf("%d", &arr2[i]);
    }
}
void displayArray(int *arr1, int n){
    printf("\nMang vua nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d  ", *(arr1 + i));
    }
}
void inputArray1(int *arr1, int *n){
    do
    {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", n);
        if (*n < 0 || *n > 100){
            printf("Nhap lai so phan tu!");
        }
    } while (*n < 0 || *n > 100);

    for (int i = 0; i < *n; i++){
        printf("Arr [%d] = ", i);
        scanf("%d", &arr1[i]);
    }
}
void displayArray1(int *arr1, int n){
    printf("\nMang vua nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d  ", *(arr1 + i));
    }
}
int main (){
    int arr1[100];
    int arr2[100];
    int n, x;

    inputArray1(arr1, &n);
    displayArray1(arr1, n);
    inputArray(arr2, &n);
    displayArray(arr2, n);

    if (compareArrays(arr1, arr2, n) == 1){
        printf("\nHai mang giong nhau\n");
    } else {
        printf("\nHai mang khac nhau\n");
    }

    return 0;
}