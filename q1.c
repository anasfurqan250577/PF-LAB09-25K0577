#include <stdio.h>

void decimalToBinary(int num){
	if(num == 0){
		printf("Binary: 0");
	}
	
	int i, binary[20];
	while(num > 0){
		binary[i] = num % 2;
		num /= 2;
		i++;
	}
	
	printf("Binary: ");
	int j;
	for(j=i-1; j>=0; j--){
		printf("%d", binary[j]);
	}
}

void main(){
	int decimal;
	printf("Enter Decimal Code: ");
	scanf("%d", &decimal);
	decimalToBinary(decimal);
}
