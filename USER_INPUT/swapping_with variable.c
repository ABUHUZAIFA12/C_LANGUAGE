#include <stdio.h>
int main(){
    int a, b;
    printf("ENTER FIRST NUMBER:-");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER:-");
    scanf("%d", &b);
    int temp = a;
    a = b;
    b = temp;
    printf("AFTER SWAPPING a=%d AND b=%d\n", a,b);
return 0;
}   