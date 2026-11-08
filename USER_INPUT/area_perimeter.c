#include <stdio.h>
int main(){
    int l, b;
    
    printf("ENTER LENGTH OF THE RECTANGLE:-");
    scanf("%d", &l);
    printf("ENTER BREADTH OF THE RECTANGLE:-");
    scanf("%d", &b);
    
    int area = l*b;
    int perimeter = 2*(l+b);
  
    printf("AREA OF THE RECTANCLE=%d\n PERIMETER OF THE RECTANGLE IS=%d\n", area,perimeter);
return 0;
}   