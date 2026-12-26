#include <stdio.h>
#include <stdbool.h>
int main() {
  /*LOGICAL OPERATORS:
3 TYPES
i AND (&&) is applicable only when two conditions are true and satisfied or else it throws an error
ii OR (||) is applicable when either of 2 conditions satisfies the condition 
iii NOT (!) always gives the opposite output (if true it gives false, and vice versa)*/
   int age=20;
    char gender='F';
    bool isFemale=age>=18 && gender =='F';
    printf("isFemale %d",isFemale);//output= isFemale 1 (1 becuz both the condition is satisfied)
 int age=17;
    char gender='F';
    bool isFemale=age>=18 && gender =='F';
    printf("isFemale %d",isFemale);//here output is isFemale 0 (o becuz only one condition is satisfied)
 int age=17;
    char gender='F';
    bool isFemale=age>=18 || gender =='F';
    printf("isFemale %d",isFemale);//in case of || we still get 1 as output becuz either one is satisfied as per condition)
/*TRUTH TABLE
A   B   output
1   1     1
1   0     0   this is for AND 
0   1     0
0   0     0

A   B   output
1   1     1
1   0     1   this is for OR 
0   1     1
0   0     0

A    output
1        0
0        1   this is for NOT*/
    int age=20;
    char gender='F';
    bool isFemale=age>=18 && gender =='F';
    printf("isFemale %d",isFemale);
    printf("NotisFemale %d", ! isFemale);// output is 1 and 0 it clearly opposites the ans 1 to 0 and its function is proved
  return 0;
}

               


