/*Write a program in c to print all the letters in
english alphabet using a pointer.*/
#include<stdio.h>
void alphabet(char *i);
int main(){
	char ch = 'a';
	alphabet(&ch);
	return 0;
}

void alphabet(char *i){
	for(*i='a';*i<='z';(*i)++){
		printf("%c ",*i);
	}
}
