#include <stdio.h>
int main(){
    int a, b;
    printf("ENTER FIRST NUMBER:-");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER:-");
    scanf("%d", &b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("AFTER SWAPPING a=%d AND b=%d\n", a,b);
return 0;
}   