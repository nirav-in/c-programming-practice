/*Write a function to convert celsius to fahrenheit.*/
#include<stdio.h>
float converttemp(float celsius);
int main(){
	float celsius;
	printf("Enter temperature in celsius:");
	scanf("%f",&celsius);
	
	printf("Fahrenheit = %.2f",converttemp(celsius));
	return 0;
}

float converttemp(float celsius){
	float far = celsius * (9.0/5.0) + 32;
	return far;
}
