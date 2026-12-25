#include <stdio.h>
int main() {
    int age;
    char Grade;
    float cgpa;
    printf("Enter ur age=");
    scanf("%d",&age);
    printf("Ur age is %d\n",age);
    printf("Enter ur grade=");
    scanf("\n%c",&Grade);
    printf("Ur grade is %c\n",Grade);
    printf("What is ur cgpa=");
    scanf("\n%f",&cgpa);
    printf("Your cgpa is %.3f",cgpa);
    return 0;
  /*scanf is used to get inputs from the user
  aasigning the identifier first and printing it
    in every scanf statement ampersand shud be use (&)*/
}
