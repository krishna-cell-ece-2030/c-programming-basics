#include <stdio.h>
int main() {
  /* we have diff arithmetic operators they are
'+'-addition
'-'-subraction
'*'-multiplication
'/'-division gives the quotient
'%'-modulo operator gives the remainder*/
  int kikiage=18, jackyage=20;
  int sum=kikiage+jackyage;
  int sub=jackyage-kikiage;
  int mul=kikiage*jackyage;
  float div=jackyage/kikiage;
  float mod=jackyage%kikiage;
  printf("The sum of their age is to be=%d\n",sum);
  printf("The sub of their age is to be=%d\n",sub);
  printf("The mul of their age is to be=%d\n",mul);
  printf("The div of their age is to be=%f\n",div);
  printf("The mod of their age is to be=%f",mod);
  return 0;
}
