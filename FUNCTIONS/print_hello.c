#include<stdio.h>

// step-1 Function Declaration/Defination 
void printHello();

int main(){
    
//Step-3 Function call.
printHello();// calling the function printHello which prints "Hello" 5 times.

return 0;
}

//Step-2 Function definition defines the function sum which takes two integer parameters a and b and returns an integer value.
void printHello(){
    for(int i=0; i<5; i++){
        printf("Hello World\n");
    }
}
