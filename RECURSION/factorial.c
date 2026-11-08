#include<stdio.h>

int factorial(int);

int main(){

    printf("%d\n", factorial(5));//5 times print karwana h.

    return 0;
}

int factorial(int n){
    if(n == 0){//base case
        return 1;
    }
    return n * factorial(n - 1);// dobara call karne ke liye.
    printf("%d\n", n);// ye kaam karwana h.
}