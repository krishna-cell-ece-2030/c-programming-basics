#include <stdio.h>
int main() {
  /*
RULES FOR A LEAP YEAR
.yr shud be divisible by 4
.yr shud be divi by 400
.yr shudnt be divi by 100
  */
  int year;
  printf("Enter the year to check=");
  scanf("%d",&year);
  if (year%400==0)
  {
    printf("It is a leap year");
  }
  else if (year%100==0) //'else if' is also a condition under if and else which is used when there are more rules or conditions to satisfy and check
  {
    printf("It is not a leap year");
  }
  else if (year%4==0)
  {
    printf("It is a leap year");
  }
  
  
 else
 {
    printf("It is not a leap year");
 }
}
//THE ORDER WE GIVE THE STATEMENTS IS THE ORDER IT CHECKS IF THE ORDER IS WRONG THEN THE CHECKING ORDER WILL ALSO BE WRONG
