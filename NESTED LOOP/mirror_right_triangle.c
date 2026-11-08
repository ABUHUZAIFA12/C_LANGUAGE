#include<stdio.h>
int main(){
    int n = 5;
    // outer loops = number of rows
    for(int i = 1; i <= n; i++){
        //inner loops = number of columns
        //n-i ensures that the number of spaces decreases as the number of stars increases
        for(int j = 1; j <= n-i; j++){
            // print space
            printf("  ");
        }
        // j <= i ensures that only i stars are printed in the i-th row
        for(int j=1; j<=i; j++){
            // print star
            printf("* ");
        }
        // print new line after each row
        printf("\n");
    }
    return 0;
}