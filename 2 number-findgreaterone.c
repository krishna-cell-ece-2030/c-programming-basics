#include <stdio.h>
int main() {
    int num_1;
    int num_2;
    printf("Enter the number 1=");
    scanf("%d",&num_1);
    printf("Enter the number 2=");
    scanf("%d",&num_2);
    if(num_1>num_2)
    {
        printf("num_1 is greater");
    }
    else if (num_2>num_1)
    {
        printf("num_2 is greater");
    }
    else
    {
        printf("both are equal");//need to justify in both conditions (num1>num2) and (num2>num1)
    }
}
