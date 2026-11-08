#include<stdio.h>
int main (){
   int n=11;
    float sum=0, avg=0;
    for(int i=1; i<=n; i++){
        sum+=i;
    }
    avg=sum/n;
    printf("Sum: %.1f\nAverage: %.1f\n", sum, avg);
    return 0;
}