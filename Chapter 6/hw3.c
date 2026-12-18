/*Write a program in c to print the elements of an
arry in reverse order.*/

#include<stdio.h>

int main()
{
	int i;
    int arr[5] = {10,20,30,40,50};
    int *ptr;

    ptr = arr + 4;

    for(i=0; i<5; i++)
    {
        printf("%d ", *ptr);
        ptr--;
    }

    return 0;
}
