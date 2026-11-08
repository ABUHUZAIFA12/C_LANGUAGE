#include <stdio.h>

int sum(int a, int b){// int is the type of the function and a,b are the parameters of the function.
    //sum is the name of the function and it takes two integer parameters a and b.
    return a+b;// return is used to return the value of the function.
}

int main(){
    int result = sum(5, 10);// calling the function sum and passing 5 and 10 as arguments.
    printf("The sum is: %d\n", result);// printing the result of the function sum.

    return 0; 
}
