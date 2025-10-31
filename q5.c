#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void originalMatrix(int image[][8]){
	int i, j;
	for(i=0; i<8; i++){
		for(j=0; j<8; j++){
			image[i][j] = 1 + (rand() % 255);
			printf(" %d ", image[i][j]);
		}
		printf("\n");
	}
}

void brightenedMatrix(int image[][8]){
	int i, j;
	for(i=0; i<8; i++){
		for(j=0; j<8; j++){
			image[i][j] += 20;
			if(image[i][j] > 255){
				image[i][j] = 255;
			} 
			printf(" %d ", image[i][j]);
		}
		printf("\n");
	}
}

void main(){
	int image[8][8];
	srand(time(NULL));
	printf("Original Matrix: \n");
	originalMatrix(image);
	printf("\n\n");
	printf("Brightened Matrix: \n");
	brightenedMatrix(image);
}
