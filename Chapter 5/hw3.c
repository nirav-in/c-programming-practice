/*Write a function to print "Hot" or "Cold" depending
on the temperature user enters.*/
#include<stdio.h>

void checktemp(float temp);

int main(){
	float temp,a;
	printf("Enter temprature: ");
	scanf("%f",&temp);
	checktemp(temp);
	
	return 0;	
}

void checktemp(float temp){
	if(temp>30)
		printf("Hot\n");
	else
		printf("Cold\n");	
}
