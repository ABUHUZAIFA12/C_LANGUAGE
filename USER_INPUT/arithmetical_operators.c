#include <stdio.h>
int main(){
    int a, b;
    printf("ENTER FIRST NUMBER:-");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER:-");
    scanf("%d", &b);

    int sum = a+b;
    int minus = a-b;
    int product = a*b;
    int division = a/b;
    
    printf("THE SUM OF %d AND %d = %d\n", a,b,sum);
    printf("THE SUBTRACTION OF %d AND %d = %d\n", a,b,minus);
    printf("THE PRODUCT OF %d AND %d = %d\n", a,b,product);
    printf("THE DIVISION OF %d AND %d = %d\n", a,b,division);
return 0;
}   
