#include <stdio.h>

void countValue(int *arr, int n, int x){
    int count = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++){
        if(arr[i]==x){
            count++;
        }
    }
    printf("\nSo lan xuat hien cua %d la %d lan", x, count);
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
    int n, x;

    inputArray(arr, &n);
    displayArray(arr, n);
    countValue(arr, n, x);

    return 0;
}