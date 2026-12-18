/*Write a function to calculate percentage of a student
from marks in science,math and sanskrit.*/
#include<stdio.h>

float percentage(float sci,float math,float sanskrit);

int main(){
	printf("Percentage is = %.2f",percentage(55,65,60));
	return 0;
}
float percentage(float sci,float math,float sanskrit){
	float total = sci + math + sanskrit;
	float per = total * 100 / 300;
	return per;
}
