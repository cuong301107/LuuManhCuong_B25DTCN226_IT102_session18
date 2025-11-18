#include <stdio.h>

void skibidiToilet(int arr[], int *size){
    int i, element, addValue;
    printf("\nBan muon them vao vi tri nao (0 -> %d): ", *size);
    scanf("%d", &element);
    if(element < 0 || element > *size){
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri cua phan tu: ");
    scanf("%d", &addValue);
    ++(*size);
    for(i = *size - 1; i > element; i--){
        arr[i] = arr[i - 1];
    }
    arr[element] = addValue;
}
void cameraMan(int arr[], int *size){
    int i, element;
    printf("\nBan muon xoa o vi tri nao (0 -> %d): ", *size - 1);
    scanf("%d", &element);
    if(element < 0 || element >= *size){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(i = element; i < *size - 1; i++){
        arr[i] = arr[i + 1];
    }
    --(*size);
}
void TungTungTung(int arr[], int size){
    int element, addValue;
    printf("\nBan muon cap nhat vi tri nao (0 -> %d): ", size - 1);
    scanf("%d", &element);
    if(element < 0 || element >= size){
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &addValue);
    arr[element] = addValue;
}
int main(){
    int numberList[100] = {5, 2, 3, 9, 4};
    int size = 5;
    int i, choice;
    do{
        printf("\n*********** MENU ***********");
        printf("\n1. Them phan tu");
        printf("\n2. Xoa phan tu");
        printf("\n3. Cap nhat phan tu");
        printf("\n4. Hien thi mang");
        printf("\n5. Thoat");
        printf("\nNhap lua chon: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                skibidiToilet(numberList, &size);
                break;
            case 2:
                cameraMan(numberList, &size);
                break;
            case 3:
                TungTungTung(numberList, size);
                break;
            case 4:
                printf("\nMang hien tai: ");
                for(i = 0; i < size; i++){
                    printf("%d ", numberList[i]);
                }
                printf("\n");
                break;
            case 5:
                printf("Thoat chuong trinh!\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(1);
}
