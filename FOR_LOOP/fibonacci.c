#include<stdio.h>
int main (){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int first = 0, second = 1, next = 0;

    for(int i=1; i<=n; i++){
        printf("%d", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}