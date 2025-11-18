#include <stdio.h>
void updateElement(int *arr, int value, int index) {
    arr[index] = value;  
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr)/sizeof(arr[0]); 
    printf("Mang ban dau: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    updateElement(arr, 10, 2);  
    printf("Mang sau khi cap nhat: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
