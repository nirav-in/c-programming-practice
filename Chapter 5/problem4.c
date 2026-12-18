#include<stdio.h>

// Declaration / Prototype
void printtable(int n, int i);

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Function Call
    printtable(n, 1);

    return 0;
}

// Function Definition
void printtable(int n, int i)
{
    for(i = 1; i <= 10; i++)
    {
        printf("%d\n", i * n);
    }
}
