#include <stdio.h>

int main()
{
    int a = 5;
    int b = 6;
    int t;
    t = b;
    b = a;
    a = t;

    printf("a=%d b=%d\n", a, b);

}
  
