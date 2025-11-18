#include<stdio.h>
void swap(int* input1, int* input2){
	int temp = *input1;
    *input1 = *input2;
    *input2 = temp;
}
int main(){
	int a = 5, b = 10;
	printf("Number before swap = %d\n", a);
	printf("Number before swap = %d\n", b);
	swap(&a, &b);
	printf("Number after swap = %d\n", a);
	printf("Number after swap = %d\n", b);
	return 0;
}

