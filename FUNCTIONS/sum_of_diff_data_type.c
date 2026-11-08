#include<stdio.h>

// step-1 Function Declaration.
double sum(int, double);
// yahan agar variable ko define nahi bhi karenge to chalega error nahi ayega.
int main(){
    
//Step-3 Function call.
printf("SUM = %.2lf\n", sum(5,10.5));// Arguments
return 0;
}

//Step-2 Function Definition.
double sum(int a, double b){ // yahan hume variable ko define karna hoga warna error ayega.
    return a+b;
}
