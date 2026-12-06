/*Take one character from the user and check whether it is:
- An uppercase alphabet
- A lowercase alphabet
- A digit
- A special character*/
#include<stdio.h>
int main()
{
	char c;
	printf("Enter a character:");
	scanf(" %c",&c);
	
	if(c>='A' && c<='Z')
		printf("Uppercase");
	else if(c>='a' && c<='z')
		printf("Lowercase");
	else if(c>='0' && c<='9')
		printf("Digit");
	else
		printf("Special character");
	return 0;			
}
