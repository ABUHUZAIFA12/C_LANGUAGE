#include<stdio.h>
int main (){
    int n = 123;
    int sum = 0;
    while(n!=0){
        //last digit
        int LastDigit = n%10;
        //sum of digits
        sum = sum + LastDigit;
        //print last digit
        printf("%d \n", LastDigit);
        //remove last digit
        n = n/10;
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}