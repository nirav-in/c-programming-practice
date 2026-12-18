/*write 2 functions-one to 
print "Hello"& second to print"Good bye"*/
#include<stdio.h>
//Declaration/prototype
void hello();
void bye();

int main()
{
	//function call
	hello();
	bye();
	return 0;
}
//function definition
void hello(){
	printf("Hello\n");
}
void bye(){
	printf("Good bye\n");
}
