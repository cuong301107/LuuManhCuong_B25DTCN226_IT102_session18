#include <stdio.h>
void printArray(int *arr, int size) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main(void) {
    int numbers[] = {5, 10, 15, 20, 25}; 
    int size = sizeof(numbers) / sizeof(numbers[0]);
    printArray(numbers, size);

    return 0;
}
