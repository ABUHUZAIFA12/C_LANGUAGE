#include <stdio.h>
int main () {
    int n, sum = 0;
    
    printf("Enter a number:");
    scanf("%d", &n);

    while(n > 0 || sum > 9) {
        //if n becomes 0, we need to reset n to sum and reset sum to 0 to continue the process
        if(n == 0) {
            //resetting n to sum and sum to 0
            n = sum;
            sum = 0;
        }
        //counting the last digit of the number
        int lastDigit = n % 10;
        //adding the last digit to the sum
        sum += lastDigit;
        n = n / 10;     
}
//checking if the sum of the digits is equal to 1
printf(sum==1 ? "The number is a special number\n" : "The number is not a special number\n");
return 0;
}       