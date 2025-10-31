#include <stdio.h>
#include <string.h>
#include <stdbool.h>
void anagramChecker(char *word1, char *word2, int len1, int len2){
	if(len1 == len2){
		int i,j;
		for(i=0; i<len1; i++){
			for(j=i+1; j<len1; j++){	
				if(word1[i] > word1[j]){
					char temp = word1[i];
					word1[i] = word1[j];
					word1[j] = temp;
				}
			}
		}
		
		for(i=0; i<len2; i++){
			for(j=i+1; j<len2; j++){
				if(word2[i] > word2[j]){
					char temp = word2[i];
					word2[i] = word2[j];
					word2[j] = temp;
				}
			}
		}
		
		bool flag = true;
		for(i=0; i<len1; i++){
			if(word1[i] != word2[i]){
				flag = false;
				break;
			}
		}
		
		(flag) ? printf("They are anagrams") : printf("They are not anagrams");
	}
	else{
		printf("Both Words have not identical lengths");
	}
}

void main(){
	char word1[20], word2[20];
	
	printf("Enter First Word: ");
	scanf("%s", word1);	
	printf("Enter Second Word: ");
	scanf("%s", word2);
	
	int len1 = strlen(word1);
	int len2 = strlen(word2);
	
	anagramChecker(word1, word2, len1, len2);
}
