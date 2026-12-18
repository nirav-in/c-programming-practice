//Practicing 2  D Array
#include<stdio.h>
int main(){
	int marks[2][3];//_ _ _ _ _ _
	marks[0][0] = 90;
	marks[0][1] = 80;
	marks[0][2] = 92;
	
	marks[1][0] = 40;
	marks[1][1] = 60;
	marks[1][2] = 55;
	  
	printf("<---Marks of First Student--->\n");
	printf("Subject 1: %d\n",marks[0][0]);
	printf("Subject 2: %d\n",marks[0][1]);
	printf("Subject 3: %d\n",marks[0][2]);
	printf("<---Marks of Second Student--->\n");
	printf("Subject 1: %d\n",marks[1][0]);
	printf("Subject 2: %d\n",marks[1][1]);
	printf("Subject 3: %d\n",marks[1][2]);
	return 0;
}
