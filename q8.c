#include <stdio.h>

void printArray(int *arr){
	int i;
	for(i=0; i<5; i++){
		printf("%d ", *(arr+i));
	}
}

void main(){
	int arr[5] = {10,20,30,40,50};
	printf("Array : ");
	printArray(arr);
}
