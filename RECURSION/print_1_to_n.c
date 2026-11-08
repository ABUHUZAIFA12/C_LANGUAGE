#include<stdio.h>

int fact(int);

int main(){

    printf("Factorial: %d\n", fact(5));//5 times print karwana h.

    return 0;
}

int fact(int n){
    if(n == 1){
        return 1;
    }
    return n * fact(n-1);
}