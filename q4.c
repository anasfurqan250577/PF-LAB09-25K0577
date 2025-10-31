#include <stdio.h>

void length(char *str){
	int i, length=0;
	for(i=0; str[i] != '\0'; i++){
		length++;
	}
	printf("Length: %d", length);
}

void main(){
	char str[50];
	printf("Enter String: ");
	scanf("%s", str);
	length(str);
}
