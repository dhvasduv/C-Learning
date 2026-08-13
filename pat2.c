#include <stdio.h>

int main()
{
   int a = 0;

   scanf("%d", &a);

   int a1 = a /100;
   int a2 = (a - 100*a1) / 10;
   int a3 = a % 10;

   int b = 100*a3 + 10*a2 + a1;

   printf("%d\n", b);

   return 0;
}