#include<stdio.h>   
int main(){
    int n, sum =0;
    printf("Enter a number:");
    scanf("%d", &n);
    //for loop to find the factors of n and add them to sum
    for(int i=1; i<=n/2; i++){
        //checking if i is a factor of n
        if(n%i == 0){//n%i == 0 means i is a factor of n
            //adding the factor to the sum
            sum += i;
        }
    }
//checking if the sum of the factors is equal to n
printf(sum == n ? "The number is a perfect number\n" : "The number is not a perfect number\n");
//sum == n ? means if sum is equal to n then print "The number is a perfect number" else print "The number is not a perfect number"
    return 0;
}