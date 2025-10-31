#include <stdio.h>

void hcf(int num1, int num2){
	int a = num1, b = num2;
	while(num2 != 0){
		int temp = num2;
		num2 = num1 % num2;
		num1 = temp;
	}
	int hcf = num1;
	printf("HCF of %d and %d is %d ", a, b, hcf);
}

void lcm(int num1, int num2){
	int a = num1, b = num2;
	while(num2 != 0){
		int temp = num2;
		num2 = num1 % num2;
		num1 = temp;
	}
	int hcf = num1;
	int lcm = (a*b)/hcf;
	printf("LCM of %d and %d is %d ", a, b, lcm);
}

void main(){
	int num1, num2, choice;
	printf("Enter number 1: ");
	scanf("%d", &num1);
	printf("Enter number 2: ");
	scanf("%d", &num2);
	
	printf("\nWhat do you want of these two numbers? \n1. HCF (Highest Common Factor) \n2. LCM (Least Common Multiple)\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);
	
	switch(choice){
		case 1:
			hcf(num1, num2);
			break;
		case 2:
			lcm(num1, num2);
			break;
		default:
			printf("Invalid Choice!");
	}
}
