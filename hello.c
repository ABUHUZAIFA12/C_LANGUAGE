#include <stdio.h>
int main(){
/*

    //PRINT GREETING.
    char name[50];
    scanf("%s", name);  //%s string ke liye use hua h
    printf("Hello %s, How you doing?\n", name);
    

    //PERIMETER AND AREA OF CIRCLE.
    double r;
    printf("ENTER THE RADIUS OF THE CIRCLE:-");
    scanf("%lf", &r);
    double pi = 3.1416;
    double area = pi*r*r;
    double perimeter = 2*pi*r;
    printf("AREA OF THE CIRCLE IS=%.2lf\nPERIMETER OF THE CIRCLE IS=%.2lf\n", area,perimeter);
    //%.2lf use karne se answer two decimal point tak ayega..
    
    //AREA OF THE TRIANGLE..
    double b,h;
    printf("ENTER BASE:-");
    scanf("%lf", &b);
    printf("ENTER HEIGHT:-");
    scanf("%lf", &h);
    double area = b*h/2;
    printf("AREA=%.2lf\n", area);
    
    
    //AREA OF TRIANGLE USING HERON'S FORMULA.
    float a,b,c, s ,area;
    printf("ENTER THREE SIDES OF TRIANGLE:-\nLET FIRST SIDE BE \'a\'=");
    scanf("%f", &a);
    printf("LET SECOND SIDE BE \'b\'=");
    scanf("%f", &b);
    printf("LET THIRD SIDE BE \'c\'=");
    scanf("%f", &c);

    s=(a+b+c)/2;
    area = sqrt(s*(s-a)*(s-b)*(s-c));
    printf("AREA OF TRIANGLE:-%.2f\n", area);
    
    //SQUARE OF ANY NUMBER 
    int a,b,square;
    scanf("%d%d", &a, &b);
    
    square = pow(a,b);
    printf("%d\n",square);
    
    
    //CALCULATING COMPOUND INTREST. 
    float p,r,t,CI,amt;
    printf("ENTER PRINCIPAL:");
    scanf("%f", &p);
    printf("ENTER RATE:");
    scanf("%f", &r);
    printf("ENTER TIME PERIOD:");
    scanf("%f", &t);
    
    amt = p*pow(1+r/100, t);
    CI = amt-p;
    printf("CI = %.2f\n", CI);
    
    //USE OF IF AND ELSE.
    int age;
    scanf("%d", &age);
    if(age >= 18){
        printf("valid voter\n");
    }else{
        printf("not a valid voter\n");
    }
        
    //CHECKING THAT THE NUMBER IS EQUAL OR NOT.
    int a,b;
    printf("ENTER FIRST NUMBER:");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER:");
    scanf("%d", &b);

    if(a ==b )
        printf("EQUAL\n");
    else
        printf("NOT EQUAL\n");
        
    //PRINTING THE GREATEST NUMBER. 
    int a,b;
    printf("ENTER FIRST NUMBER:");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER:");
    scanf("%d", &b); 

    if(a>b)
        printf("%d\n", a);
    else
        printf("%d\n", b);

    //CHECKING PASS OR FAIL.
    int marks;
    printf("ENTER MARKS:");
    scanf("%d", &marks);
    

    if(marks>=33)
        printf("PASS\n");
    else
        printf("FAIL\n");
        
    //CHECKING FOR ODD AND EVEN.  
    int a;
    printf("ENTER NUMBER:");
    scanf("%d", &a);
    

    if(a%2 == 0)
        printf("EVEN\n");
    else
        printf("ODD\n");
    
    

    //CHECKING A NUMBER POSITIVE NEGATIVE OR ZERO.
    int a;
    printf("ENTER NUMBER:");
    scanf("%d", &a);
    

    if(a>0)
        printf("POSITIVE\n");
    else if(a<0)
        printf("NEGATIVE\n");
    else
        printf("ZERO\n");
        
        
    // CHECKING FOR ELIGIBLE VOTER.  
    char name [50];
    printf("ENTER NAME:-");
    scanf("%s", name);
    int age;
    printf("ENTER AGE:-");
    scanf("%d", &age);
    
    if(age >= 18)
        printf("\'HELLO\'%s,YOU ARE ELIGIBLE TO VOTE\n", name);
    else
        printf("\'HELLO\'%s,YOU WILL BE ELIGIBLE TO VOTE IN %d YEARS\n", name, 18-age);
        
        
    //ENTER THREE NUMBERS AND CHECKING MAXIMUM.    
    int a,b,c;
    printf("ENTER THREE NUMBERS:-");
    scanf("%d%d%d", &a,&b,&c);

    if(a>b && a>c)
        printf("MAXIMUM = %d\n", a);
    else if(b>a && b>c)
        printf("MAXIMUM = %d\n", b);
    else
        printf("MAXIMUM = %d\n", c);
        
        
  //TO CHECK THE CHARACTER IS VOWEL OR CONSONANT...  
  char ch;
  printf("Enter Character:-");
  scanf("%c", &ch);
  if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    printf("Vowel\n");
  else
      printf("Consonant\n");



// TO CHECK A YEAR LEAP YEAR OR NOT... 
  int year;
  printf("Enter a Year:-");
  scanf("%d", &year);

  if(year%100 == 0){
    if(year%400 == 0)
      printf("Leap Year\n");
  else{}
      printf("Not a Leap Year\n");
  }else{
    if(year%4 == 0)
      printf("Leap Year\n");
  else
      printf("Not a Leap Year");
    }   
      


//TO KNOW PERCENTAGE OF SOME SUBJECT.....
   float s1, s2, s3, s4, per;
   printf("Enter marks of all subject:-");
   scanf("%f", &s1);
   scanf("%f", &s2);
   scanf("%f", &s3);
   scanf("%f", &s4);

   per = (s1+s2+s3+s4)/4;
   printf("%.2f\n", per);
   
   
   
   //TO PRINT PERCENTAGE AND GRADE
   float s1, s2, s3, s4, per;
   char grade;
   printf("Enter marks of all subject:-");
   scanf("%f", &s1);
   scanf("%f", &s2);
   scanf("%f", &s3);
   scanf("%f", &s4);

   per = (s1+s2+s3+s4)/4;
   printf("%.2f\n", per);

   if(per < 35)
      grade = 'F';
   if(per < 45)
      grade = 'E';
   if(per < 60)
      grade = 'D';
   if(per < 75)
      grade = 'C';
   if(per < 90)
      grade = 'B';
   else
      grade ='A';

  printf("PERCENTAGE :- %.2f%%\nGRADE :- %c\n",per, grade);


// WEEKDAYS PRINTING
int a;
    printf("Enter Number:");
    scanf("%d", &a);

    if(a == 1)
     printf("MONDAY\n");
      else if(a == 2)
        printf("TUESADY\n");
      else if(a == 3)
       printf("WEDNESDAY\n");
      else if(a == 4)
        printf("THURSDAY\n");
      else if(a == 5)
       printf("FRIDAY\n");
      else if(a == 6)
        printf("SATURDAY\n");
      else if(a == 7)
        printf("SUNDAY\n");
      else 
        printf("Invalid Day\n");
        
        
  \\ MOVIE RATING   
      float MR;
      printf("Enter Movie Rating:");
      scanf("%f", &MR);

      if(MR >= 0.0 && MR<= 2.0)
        printf("FLOP\n");
      else if(MR >= 2.1 && MR <= 3.4)
        printf("SEMI-HIT\n");
      else if (MR >= 3.5 && MR <= 4.5)
        printf("HIT\n");
      else
        printf("SUPER HIT\n");
    
    
    // TO PRINT DAYS USING SWITCH CASE

    int day ;
     printf("ENTER NUMBER BETWEEN 1 TO 7:-");
     scanf("%d", &day);
     
     switch (day){
      case 1:
        printf("Monday\n");
        break;
     case 2:
        printf("Tuesday");
        break;
     case 3:
        printf("Wednesday\n");
        break;
     case 4:
        printf("Thursday\n");
        break;
     case 5:
        printf("Friday\n");
        break;
     case 6:
        printf("Saturday\n");
        break;
     case 7:
        printf("Sunday\n");
        break;
     default:
      printf("Invalid input\n");
     }

    


// TO CHECK A CHARACTER IS VOWEL OR CONSONANT USING SWITCH CASE.
char ch;
     printf("ENTER CHARACTER:-");
     scanf("%c", &ch);
     
     switch (ch){
      case 'a':
      case 'e':
      case 'i':
      case 'o':
      case 'u':
        printf("Vowel\n");
        break;

      default:
        printf("Consonant\n");
     }
        
     
// CALCULATOR USING SWITCH CASE.
   int a, b;
   printf("Enter two numbers:-");
   scanf("%d %d", &a, &b);

   char op;
    printf("Enter operator:-");
    scanf(" %c", &op);// SPACE BEFORE %c TO AVOID ANY UNWANTED INPUT.
    switch (op){
      case '+':
        printf("SUM = %d\n", a+b);
        break;
      case '-':
        printf("DIFFERENCE = %d\n", a-b);
        break;
      case '*':
        printf("PRODUCT = %d\n", a*b);
        break;
      case '/':
        if(b != 0)
          printf("DIVISION = %d\n", a/b);
        else switch (op){
   
          printf("DIVISION BY ZERO IS NOT ALLOWED\n");
        break;
      default:
        printf("INVALID OPERATOR\n");
    }


//PRINT NUMBERS FROM 1 TO N
    int n=10;
    for(int i=1; i<=n; i++){
    printf("%d ", i);
   }
   printf("\n");
   

//print values from n to 1

int n=10;
for(int i=n; i>=1; i--){
printf("%d ", i);
}
printf("\n");
   
   
//To print sum and average of first n natural numbers.
   int n=5;
   int sum=0;
   float avg=0;
   for(int i=1; i<=n; i++){
   sum += i;
   }
  avg = (float)sum/n;  
printf("sum: %d\nAverage: %.1f\n", sum,avg);*/
   return 0;
}