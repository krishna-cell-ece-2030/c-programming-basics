#include <stdio.h>
int main() {
  /* there are 2 types of type conversion
1 IMPLICIT TYPE.C=the system does it automatically*/
  int sum=2.857;
  printf("sum %d",sum);
  /*the output is gonna be 2 not 2.857 cuz its an int data type not float so the system automaticallly converting it from float to int
  next
2 EXPLICIT TYPE.C=we have to convert it manually
FOR MANUALLY CONVERTING IT E CAN DO IT IN 2 WAYS
*/
  float div=7/9.0;
  printf(" div %f",div);
  //i either i can change the value 7/9 to 7/9.0 for more accurate form of decimals 
    float div=(float)7/9;
  printf(" div %f",div);
  //ii or i can add (float) in front of the values to convert it
  //this is applicable for all types of data types int float char etc etc
  //this will give us the exact ans
