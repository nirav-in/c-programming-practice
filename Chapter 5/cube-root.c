/*Write a function to findthe cube root of a perfect cube.*/
#include<stdio.h>
int cuberoot(int n);
int main(){
	int n;
	printf("Enter a number:");
	scanf("%d",&n);
	
//	for(i=1;i<=n;i++){
//		cube = i*i*i;
//		if(cube == n){
//			root = i;
//			break;}
//}

	printf("Root = %d",cuberoot(n));
	return 0;
}

int cuberoot(int n){
	int i,cube,root;
	
	for(i=1;i<=n;i++){
		cube = i * i * i;
		if(cube == n){
			root = i;
			break;
		}
		
	}
	return i;
}
