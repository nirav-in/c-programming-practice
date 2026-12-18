// #include<stdio.h>

// int reverse(int arr[],int n);
// void printnum(int arr[],int n);
// int main(){
//     return 0;
// }

// int reverse(int arr[],int n){
//     for(int i=0;i<n/2;i++){
//         int firstvalu = arr[i];
//         int secondvalu = arr[n-i-1];
//         arr[i] = firstvalu;
//         arr[n-i-1] = secondvalu;
//     }
// }

// void printnum(int arr[],int n){
//     for(int i=0;i<n;i++){
//         printf("%d\t",arr[i]);
//     }
//     printf("\n");
// }

#include <stdio.h>

void reverse(int arr[], int n);
void printnum(int arr[], int n);

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    reverse(arr, n);
    printnum(arr, n);

    return 0;
}

void reverse(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int firstvalu = arr[i];
        int secondvalu = arr[n - i - 1];
        arr[i] = secondvalu;
        arr[n - i - 1] = firstvalu;
    }
}

void printnum(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
}