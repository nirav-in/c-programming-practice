#include<stdio.h>

double my_pow(double base, int exp);

int main() {
    double a;
    int b;

    printf("Enter base: ");
    scanf("%lf", &a);        /* double ke liye %lf */

    printf("Enter exp: ");
    scanf("%d", &b);         /* int ke liye %d */

    printf("%.2f\n", my_pow(a, b));

    return 0;
}

double my_pow(double base, int exp) {
    double result = 1;
    int i;
    for (i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}
