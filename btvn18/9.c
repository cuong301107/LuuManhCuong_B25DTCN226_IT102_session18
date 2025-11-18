#include <stdio.h>

// Ham them phan tu vao mang
void themPhanTu(int *arr, int *size, int vitri, int giatri){
    for (int i = *size; i > vitri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[vitri] = giatri;
    (*size)++;
}

int main(){
    int a[100] = {3, 5, 7, 9, 11};   
    int n = 5;                  

    printf("Mang truoc khi them:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    themPhanTu(a, &n, 2, 100);

    printf("Mang sau khi them:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
