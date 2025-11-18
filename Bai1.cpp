#include <stdio.h>

void findMax(int *arr, int n){
    int max = arr[0];
    for (int i = 0; i < n; i++){
        if(*(arr + i) > max){
            max = *(arr + i);
        }
    }
    printf("\nSo lon nhat trong mang la: %d", max);
}
void inputArray(int *arr, int *n){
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
        scanf("%d", &arr[i]);
    }
}
void displayArray(int *arr, int n){
    printf("\nMang vua nhap la: ");
    for (int i = 0; i < n; i++){
        printf("%d  ", *(arr + i));
    }
}
int main (){
    int arr[100];
    int max = arr[0];
    int n;

    inputArray(arr, &n);
    displayArray(arr, n);
    findMax(arr, n);

    return 0;
}