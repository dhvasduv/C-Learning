//do-while循环
#include <stdio.h>

int main()
{
    int x;
    int n=0;

    scanf("%d", &x);
    do{
        n = n + 1;
        x /= 10;
    } while ( x > 0 );

    printf("%d\n", n);
    
    return 0;
}