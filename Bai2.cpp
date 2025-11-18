#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd){
    *even = 0;
    *odd = 0;
    for (int i = 0; i < n; i++){
        if(arr[i] % 2 == 0 ){
            (*even)++;
        } else {
            (*odd)++;
        }
    }
    printf("\nSo chan trong day la: %d", *even);
    printf("\nSo le trong day la: %d", *odd);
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

    inputArray(arr, &n);
    displayArray(arr, n);
    countEvenOdd(arr, n, &even, &odd);
    
    return 0;
}