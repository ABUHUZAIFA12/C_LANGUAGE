#include<stdio.h>
int main (){
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int sum = 0;
    for(int i=1; i<=n; i++){
        if(n%i == 0){
            sum = sum + i;
            if(i == n)
                printf("%d\n", i);
            else
            printf("%d + ", i);
        }
    }
    printf("Sum = %d\n", sum);
    return 0;
}
