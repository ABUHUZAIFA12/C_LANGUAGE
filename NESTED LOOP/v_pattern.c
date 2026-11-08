#include<stdio.h>
int main(){
    int n = 5;
    // outer loops = number of rows
    for(int i = 1; i <= n; i++){
        //inner loops = number of columns
        //2*n ensures that the number of stars increases as the number of rows increases
        for(int j=1; j<2*n; j++){
            if(i == j || i+j == 2*n){
                // print star
                printf("*");
            }
            else{
                // print space
                printf(" ");
            }
        }
        // print new line after each row
        printf("\n");
    }
    return 0;
}