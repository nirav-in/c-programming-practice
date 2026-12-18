/*Write a function that prints Namaste if user is indian
& bonjour if the user is french.*/
#include<stdio.h>
//Declaration/prototype
void namaste();
void bonjour();

int main(){
	char ch;
	printf("Enter f for french & i for indian :");
	scanf("%c",&ch);
	
	if(ch == 'i'){
		namaste();
	}
	else{
		bonjour();
	}
	return 0;
}

void namaste(){
	printf("Namaste\n");
}
void bonjour(){
	printf("bonjour\n");
}
