/*Take marks of a student from the user.
Rules:
- Marks 35 or above ? Pass
- Marks below 35 ? Fail
- Marks below 0 or above 100 ? Invalid Marks*/
#include<stdio.h>
int main()
{
	int mark;
	printf("Enter marks:");
	scanf("%d",&mark);
	
	if(mark<0 || mark>100)
		printf("Invalid Marks");
	else if(mark>=35)
		printf("Pass");
	else
		printf("Fail");
	return 0;			
}
