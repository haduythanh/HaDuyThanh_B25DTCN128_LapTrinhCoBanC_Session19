#include <stdio.h>

void average(int *arr, int n){
    float avg;
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += *(arr + i);
    }
    printf("\nGia tri trung binh cua mang la: %.2f", avg = sum/n);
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
    int n, even, odd;
    float avg;

    inputArray(arr, &n);
    displayArray(arr, n);
    average(arr, n);
    
    return 0;
}