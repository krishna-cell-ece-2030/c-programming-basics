#include <stdio.h>
int main() {
  //Ternary ops are the operators which is used for making many lines to be given in a single line using ':' and '?' (if ,else conditions)
  int year;
  printf("Enter the year to check=");
  scanf("%d",&year);
  
  (year%400==0)?printf("year is leap year"):printf("year is not a leap year");

  // (year%400==0)?printf("year is leap year"):printf("year is not a leap year");
  //this is the way to add multiple conditions in one single line
