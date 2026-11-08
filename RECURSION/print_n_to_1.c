#include<stdio.h>

void solve(int);

int main(){

    solve(5);//5 times print karwana h.

    return 0;
}

void solve(int n){

    if(n == 0){//base case
        return;
    }
    
    printf("%d\n", n);// ye kaam karwana h.
    solve(n - 1);// dobara call karne ke liye.
}