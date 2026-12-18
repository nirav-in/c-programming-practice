//Printing numbers using array as a function
#include<stdio.h>

void printnumber(int arr[],int n);
int main(){
	int arr[]={1,2,3,4,5,6,7,8,9,10};
	int n;
	//printf("Enter a number: ");
	//scanf("%d",&n);
	printnumber(arr,10);
}
void printnumber(int arr[],int n){
	int i;
	for(i=0;i<10;i++){
		printf("%d \t",arr[i]);
	}
	printf("\n");
}
