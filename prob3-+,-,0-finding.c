#include <stdio.h>
int main() {
  int num;
  printf("Enter the number to check=");
  scanf("%d",&num);
  if (num==0)
  {
    printf("it is zero");
  }
  else if (num>0)//any number greater than 0 is positive
  {
    printf("it is positive");
  }
  else
  {
    printf("it is negative");
  }
}

   
    
