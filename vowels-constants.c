#include <stdio.h>
int main() {
    char letter;
    printf("Enter the letter=");
    scanf("%c",&letter);
    if (letter=='a'||letter=='A')//if multiple letters giving na we should write for each letter (eg= letter=='w'||letter=='o')
    {
        printf("vowels");
    }
    else if (letter=='e'||letter=='E')
    {
        printf("vowels");
    }
    else if (letter=='i'||letter=='I')
    {
        printf("vowels");
    }
    else if (letter=='o'||letter=='O')
    {
        printf("vowels");
    }
    else if (letter=='u'||letter=='U')
    {
        printf("vowels");
    }
    else
    {
        printf("constants");
    }
    
}
