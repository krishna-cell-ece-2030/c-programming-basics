#include <stdio.h>
int main() {
  /*int=integers data type and %d and %i can be used here
char=character data type and %c is used here and must be entered in single quotes
float=float data types (decimals) and %f is used here ( to manage the decimal values .number can be added to %f (for ex= %.f prints number with 2 decimal points))
float only prints the decimals upto 6
for more then 6 decimals we use long float which is %lf
%.7lf is used for decimals of 7 points*/
  int age=18;
  printf("My age is %i\n",age);
  char grade= 'A';
  printf("My grade is %c\n",grade);
  float cgpa=8.287;
  printf("My cgpa is %f\n",cgpa);
  float points=7.395738274629;
  printf("My points is %.8lf\n",points);
  return 0;
}
