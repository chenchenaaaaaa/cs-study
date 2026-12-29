#include <stdio.h>
int gcd(int x,int y);
 int main(void)
{
    int a,b,c,tem,g;
    scanf("%d %d %d",&a,&b,&c);
      if (a > b)
    {   tem = a;
        a = b;
        b = tem;
    }
    if (a > c)
    {   tem = a;
        a = c;
        c = tem;
    }
    if (b > c)
    {   tem = b;
        b = c;
        c = tem;
    }
     g = gcd(a,c);
    a = a / g;
    c = c / g;


    printf("%d/%d",a,c);
    return 0;
}
int gcd(int x,int y)
{
    while(y!=0)
    {
        int t = x % y;
        x = y;
        y = t;
       
    }
     return x;
}