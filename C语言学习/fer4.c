#include <stdio.h>
 int main(void)
 {
    double a = 2,b = 1,sum = 0,tem;
    for (int i=0; i < 20; i++)
    {
        sum += a / b;
        tem = a;
        a = a + b;
        b = tem;
        
    }
    printf("%f",sum);
    return 0;
 }