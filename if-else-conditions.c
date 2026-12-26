#include <stdio.h>
int main() {
  /*if and else are the conditional statments used here
lets see in detail*/
int age=20;
if (age>=18)//here if condition checks whether it satisfies or not
{
    printf("this age is legal");
}
else//else condition works only when if statement fails to satisfy
{
    printf("this age is not legal");
}
  // we can also write it by getting input frm the userr also
  int main() {
int age=20;
printf("Enter your age to check=");
scanf("%d",&age);//usinf scanf
if (age>=18)
{
    printf("this age is legal");
}
else
{
    printf("this age is not legal");
}
