//printing addhar number using array
#include<stdio.h>
int main()
{
	int addhar[10];
	int *ptr = &addhar[0];
	int i;
	
	for(i = 0; i<10;i++){
		printf("%d Index : ",i);
		scanf("%d",(ptr+i));
	}
	for(i = 0;i<10;i++){
		printf("\n%d Index : %d\n",i,*(ptr+i));
	}
	return 0;
}
