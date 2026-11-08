#include<stdio.h>
int main(){

    int n = 5;
    // outer loops = number of rows
    for(int i = 1; i <= n; i++){
        //inner loops = number of columns
        for(int j = 1; j <= n; j++){
            // print star
            printf("* ");
        }
        // print new line after each row
        printf("\n");
    }
    return 0;
}