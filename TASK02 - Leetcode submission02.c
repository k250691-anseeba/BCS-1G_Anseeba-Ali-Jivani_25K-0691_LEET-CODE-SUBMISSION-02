#include <stdio.h>
#include <string.h>

void reverse(char str[]){
	int i, value;
	for(i=0 ; i<strlen(str)/2 ; i++){
		value = str[i];
		str[i] = str[strlen(str) - i -1];
		str[strlen(str) - i -1] = value;
	}
}

int main(){
	
	char str[100000];
	
	printf("Enter a word/sentences:  ");
	scanf("%[^\n]", str);
	
	reverse(str);
	
	printf("\n %s", str);
	
	
	return 0;
}
