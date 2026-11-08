#include<stdio.h>
int main (){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int fact = 1,  sum = 0;
    for(int j=1; j<=n; j++){
        fact = 1;
        for(int i=1; i<=j; i++){
            fact = fact * i;
        }
        if(j == n)
            printf("%d! = ", j);
        else
            printf("%d! + ", j);
        sum = sum + fact;
    }
    printf("%d\n", sum);
    return 0;
}