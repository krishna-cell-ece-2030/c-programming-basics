#include <stdio.h>
int main() {
  int num;
  printf("Enter the number to verify=");
  scanf("%d",&num);
  /*ODD
  NUM is divisible by 2 and leaves a reminder1
  EVEN
  NUM  is divishibe by 2 and leave 0 as reminder
  */
 if (num%2==0)
  {
   printf("The number is even");
  }
  else if (num%2==1)
  {
    printf("the number is odd");
  }
  else
  {
    printf("the number is odd");
  }
}
