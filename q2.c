#include <stdio.h>

void swapArrays(int *a, int *b, int size){
	int i;
	
	printf("Before Swapping: \n");
	printf("Lahore: ");
	for(i=0; i<size; i++){
		printf("%d ", a[i]);
	}
	printf("\nKarachi: ");
	for(i=0; i<size; i++){
		printf("%d ", b[i]);
	}
	
	for(i=0; i<size; i++){
		int temp = a[i];
		a[i] = b[i]; 
		b[i] = temp;
	}
	
	printf("\n\nAfter Swapping: \n");
	printf("Lahore: ");
	for(i=0; i<size; i++){
		printf("%d ", a[i]);
	}
	printf("\nKarachi: ");
	for(i=0; i<size; i++){
		printf("%d ", b[i]);
	}
}

void main(){
	int lahore[] = {11, 22, 33, 44, 55};
	int karachi[] = {66, 77, 88, 99, 100};
	int size = sizeof(lahore) / sizeof(lahore[0]);
	
	swapArrays(lahore, karachi, size);
}
