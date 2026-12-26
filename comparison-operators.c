#include <stdio.h>
#include <stdbool.h>
int main() {
    //boolean data type is used to get the true of false conditions in a more accurate way in comparison ops 
    /*COMPARISON OPS:
    IT IS OPS WHICH IS USED TO COMPARE A CONDITION WHETHERE TRUE OT FALSE WHETHER IT SATISFIES THE REQUIRED CONDITION OR NOT
    TYPES:
    >-GREATER
    <-LESSER
    >=-GREATER AND EQUAL
    <=-LESSER AND EQUAL
    ==-EQUALTO
    !=-NOT EQUAL TO
    */
    int age=28;
    int legal_age=18; //'_' is used bcuz its better to defferentiate two words in c to avoid confusuion
    bool is_adult= age>legal_age;
    printf("%d\n",is_adult);
    /* we got the output as 1 (cuz the condition is true)
    if the output is 0 (the condition is false)
    in the same way we can use thw other operators and check
    since bool has no specific format specifier we have used %d (int)*/
    return 0;
}
