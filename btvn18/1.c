#include<stdio.h>
#include<stdlib.h>

int main(){
	int number = 5;
	int *numberPtr = &number;
	printf("Dia chi cua bien number = %d\n", &number);
	printf("Dia chi cua bien number duoc luu tru trong numberPtr = %d\n", numberPtr);
	printf("Gia tri cua bien number thong qua con tro = %d\n", *numberPtr);
	return 0;
}