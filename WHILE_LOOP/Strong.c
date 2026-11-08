#include <stdio.h>

int main() {
    int num, temp, digit, sum = 0, fact, i;
    printf("Enter a number: ");
    scanf("%d", &num);
    //copying the original number to a new variable to use it later for comparison  
    temp = num;
    while (temp > 0) {
        //counting the last digit of the number
        digit = temp % 10;
        fact = 1;

        for (i = 1; i <= digit; i++) {
            //counting the factorial of the last digit
            fact *= i;
        }
//adding the factorial of the last digit to the sum
        sum += fact;
        temp /= 10;
    }
    //checking if the sum of the factorials of the digits is equal to the original number
    if (sum == num)
        printf("%d is a Strong number.\n", num);
    else
        printf("%d is not a Strong number.\n", num);
    return 0;
}