#include<stdio.h>
#include<math.h>
int main (){        
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    //copying the original number to a new variable to use it later for comparison
    int copy = n;
    int sum = 0;
    while(n!=0){
        //counting the last digit of the number
        int lastDigit = n%10;
        sum += pow(lastDigit, 3); //calculating the cube of the last digit and adding it to the sum
        n = n/10;
    }
    //checking if the sum of the cubes of the digits is equal to the original number
    printf(sum == copy ? "The number is an Armstrong number\n" : "The number is not an Armstrong number\n");
    return 0;
} 