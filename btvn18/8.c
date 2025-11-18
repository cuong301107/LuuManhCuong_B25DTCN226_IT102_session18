#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap 1 chuoi bat ky: ");
    fgets(inputString, sizeof(inputString), stdin);
    int len = strlen(inputString);
    if (len > 0 && inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
        len--; 
    }
    printf("Chuoi vua nhap la: %s\n", inputString); 
    char *reversePtr = reverseString;
    char *inputPtr = inputString + len - 1; 
    while (inputPtr >= inputString) {
        *reversePtr = *inputPtr; 
        reversePtr++; 
        inputPtr--; 
    }
    *reversePtr = '\0';
    printf("Chuoi dao nguoc la: %s\n", reverseString);

    return 0;
}