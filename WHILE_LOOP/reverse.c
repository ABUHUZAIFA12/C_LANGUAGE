#include<stdio.h>
int main (){
    int n;  
    printf("Enter a number:");
    scanf("%d", &n);
    printf("Original number: %d\n", n);
    int reverse = 0;
    while(n!=0){
        int lastDigit = n%10;
        reverse = reverse * 10 + lastDigit;
        n = n/10;
    }
    printf("Reverse of the number: %d\n", reverse);
    return 0;       
}   