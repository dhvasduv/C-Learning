// for循环，求阶乘n！
#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);
    int fact = 1;

    int i = 1;
    for (i=2; i<=n; i++){
        fact *= i;
    }
printf("%d!=%d\n", n, fact);
return 0;
}
/*
Tips for loops
如果有固定次数，用for
如果必须执行一次，用do_while
其他情况用while
*/  