#include<stdio.h>

// step-1 Function Declaration.
int Fun(int);
// yahan agar variable ko define nahi bhi karenge to chalega error nahi ayega.
int main(){
    
//Step-3 Function call.
int num = 10;
printf("The value of num before function call is: %d\n", num);// Before me value same raahgi.
printf(" Inside Fun Function: %d\n", Fun(num));// Function call karne par hamesha copy value ko change karta hai, original value change nahi hoti.
printf("The value of num after function call is: %d\n",num);//After me value same rahegi.
return 0;
}

//Step-2 Function Definition.
int Fun(int n){
    n = 100;
    return n;
}
