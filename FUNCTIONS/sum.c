#include<stdio.h>

int sum(int a, int b);
// step-1 Function Declaration. 
int main(){
// printing the sum of two numbers using the function sum.
//Step-3 Function call.
printf("SUM = %d\n", sum(5,10));// Arguments
printf("SUM = %d\n", sum(20,30));
printf("SUM = %d\n", sum(100,200));
printf("SUM = %d\n", sum(56,73));
printf("SUM = %d\n", sum(33,67));

}

//Step-2 Function Definition.
int sum (int a, int b){// Parameters
    return a+b; // return is used to return the value of the function.
}
