#include <stdio.h>

void totalBill(char name[], int items, int quantity[], int price[], char itemNames[][20]){
	int i, totalBill=0;
	for(i=0; i<items; i++){
		int totalPrice = price[i] * quantity[i];
		totalBill += totalPrice;
		printf("\nTotal Amount of Item %d is %d", i+1, totalPrice);
	}
	printf("\nDear %s, Your Total Bill is %d", name, totalBill);
}

void main(){
	char name[20];
	int items;
	printf("Welcome to Grocery Store\n");
	printf("Enter your Name: ");
	scanf("%s", name);
	printf("Enter number of items your purchased: ");
	scanf("%d", &items);
	
	int i, quantity[items], price[items];
	char itemNames[items][20];
	for(i=0; i<items; i++){
		printf("Enter Item %d Name: ", i+1);
		scanf("%s", &itemNames[i]);
		printf("Enter Quantity of Item %d: ", i+1);
		scanf("%d", &quantity[i]);
		printf("Enter Price of Item %d: ", i+1);
		scanf("%d", &price[i]);
	}
	
	totalBill(name, items, quantity, price, itemNames);
}
