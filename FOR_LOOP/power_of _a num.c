#include<stdio.h>
int main (){
    int a, b;
    printf("Enter number:");
    scanf("%d", &a);
    printf("To the power:");
    scanf("%d", &b);
    int power=1;
    for(int i=1; i<=b; i++){
        power = power * a;
    }
    printf("Result: %d\n", power);
    return 0;
}