/*write functions to calculate area of 
a square, a circle & a rectangle*/
#include<stdio.h>

float areasquare(float side);
float areacircle(float rad);
float arearectangle(float a, float b);

int main(){
	float a,b,rad,side;
	printf("Enter a side:");
	scanf("%f",&side);
	printf("Enter a radios:");
	scanf("%f",&rad);
	printf("Enter the lenth and bread:");
	scanf("%f %f",&a,&b);
	
	printf("Area of Square = %.2f\n",areasquare(side));
	printf("Area of circle = %.2f\n",areacircle(rad));
	printf("Area of rectangle = %.2f\n",arearectangle(a,b));
	
	return 0;
}

float areasquare(float side){
	return side*side;
}
float areacircle(float rad){
	return 3.14*rad*rad;
}
float arearectangle(float a, float b){
	return a * b;
}
