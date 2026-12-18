/*Write a function to count the number of 
odd numbers in an array*/
#include<stdio.h>
#include<conio.h>

int countodd(int arr[],int n);
int counteven(int arr[],int n);

int main(){
	int arr[9]={2,3,4,5,6,7,8,9,10};
	printf("The odd numbers is %d ",countodd(arr,9));
	printf("The even numbers is %d ",counteven(arr,9));
	return 0;
}

int countodd(int arr[],int n){
	int count = 0;
	int i;
	for(i=0;i<n;i++){
	
	if(arr[i] % 2 != 0 ){
		count++;}
}
	return count;
}

int counteven(int arr[],int n){
	int count = 0;
	int i;
	for(i=0;i<n;i++){
	
	if(arr[i] % 2 == 0 ){
		count++;}
}
	return count;
}
