#include <stdio.h>
int main() {
  /*ASSIGNMENT OPS
1 += it adds the given value to the existing variable (instead of age + 5)
2 -= it subracts the given value to the existing variable(instead of age - 5)
3 *= it multiplies the given value to the existing variable(instead of age * 5)
4 /= it divides the given value to the existing variable(instead of age / 5)
5 %= it gives us the remainder of the existing variable(instead of age % 5)*/
  int age = 27;
    age+=5; //instead of age= age + 5;
    printf("age=%d",age);

  int age = 27;
    age-=5; //instead of age= age - 5;
    printf("age=%d",age);

  int age = 27;
    age*=5; //instead of age= age * 5;
    printf("age=%d",age);

  int age = 27;
    age/=5; //instead of age= age / 5;
    printf("age=%d",age);

  int age = 27;
    age%=5; //instead of age= age % 5;
    printf("age=%d",age);
  return 0;
}
