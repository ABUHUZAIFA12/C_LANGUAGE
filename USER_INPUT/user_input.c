#include <stdio.h>
int main(){
    int age;
    char gender;
    printf("ENTER YOUR AGE:-");
    scanf("%d", &age);
    printf("ENTER YOUR GENDER:-(MALE/FEMALE):-");
    scanf(" %c", &gender);
    printf("YOU ARE:- %c\nYOUR AGE:- %d\n ", gender,age);
return 0;
}   