#include<stdio.h>
int main (){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int copy = n;
    int reverse = 0;
    while(n!=0){
        int lastDigit = n%10;
        reverse = reverse * 10 + lastDigit;
        n = n/10;
    }
    printf(reverse == copy ? "The number is a palindrome\n" : "The number is not a palindrome\n");
    return 0;
}   