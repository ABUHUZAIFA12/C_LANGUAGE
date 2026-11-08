#include<stdio.h>
int main(){
    char ch;
    do{
        printf("HUZAIFA\n");
        printf("Do you want to repeat? (y/n): ");
        scanf(" %c",&ch);

} while(ch == 'y' || ch == 'Y');        
printf("PROGRAM EXITED.\n");
    return 0;
}