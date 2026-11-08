#include<stdio.h>
int main(){

    int n = 5;
    // outer loops = number of rows
    //loop for printing rows in reverse order
    for(int i=n; i>=1; i--){
        //inner loops = number of columns
        for(int j = 1; j<=i; j++){
            // print star
            printf("* ");
        }
        // print new line after each row
        printf("\n");
    }
    return 0;
}