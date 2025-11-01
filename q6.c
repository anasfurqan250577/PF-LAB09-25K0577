#include <stdio.h>
int r1, c1, r2, c2;
void matrixMultiplication(int mat1[r1][c1], int mat2[r2][c2]){
	int res[r1][c2];
	int i, j, k;
	printf("\nResultant Matrix: \n");
	for(i=0; i<r1; i++){
		for(j=0; j<c2; j++){
			res[i][j] = 0;
			for(k=0; k<c1; k++){
				res[i][j] += mat1[i][k] * mat2[k][j];
			}
			printf("%d ", res[i][j]);
		}
		printf("\n");
	}
}

void main(){
	int i,j;
	
	printf("Enter Rows of Matrix 1: ");
	scanf("%d", &r1);
	printf("Enter Cols of Matrix 1: ");
	scanf("%d", &c1);
	int mat1[r1][c1];
	for(i=0; i<r1; i++){
		for(j=0; j<c1; j++){
			printf("Enter element of Matrix1[%d][%d]: ", i, j);
			scanf("%d", &mat1[i][j]);
		}
	}
	
	printf("Enter Rows of Matrix 2: ");
	scanf("%d", &r2);
	printf("Enter Cols of Matrix 2: ");
	scanf("%d", &c2);
	int mat2[r2][c2];
	for(i=0; i<r2; i++){
		for(j=0; j<c2; j++){
			printf("Enter element of Matrix2[%d][%d]: ", i, j);
			scanf("%d", &mat2[i][j]);
		}
	}
	
	if(c1 == r2){
		printf("\nMatrix 1:\n");
		for(i=0; i<r1; i++){
			for(j=0; j<c1; j++){
				printf("%d ", mat1[i][j]);
			}
			printf("\n");
		}
		printf("\nMatrix 2:\n");
		for(i=0; i<r2; i++){
			for(j=0; j<c2; j++){
				printf("%d ", mat2[i][j]);
			}
			printf("\n");
		}
		matrixMultiplication(mat1, mat2);
	}
	else{
		printf("Your Matrices cannot be multiplied!");
	}
}
