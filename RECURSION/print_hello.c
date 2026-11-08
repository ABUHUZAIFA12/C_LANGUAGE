#include<stdio.h>

void printHello(int);

int main(){

    printHello(5);//5 times print karwana h.

    return 0;
}

void printHello(int n){

    if(n == 0){//base case
        return;
    }
    
    printf("Hello\n");// ye kaam karwana h.
    printHello(n - 1);// dobara call karne ke liye.
}