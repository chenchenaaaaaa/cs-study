#include <stdio.h>
 int main(void)
{
    int x,n,day,a=0,max,total;
    scanf("%d %d",&x,&n);
    max = n * 250;
    for (int i = 0; i < n - 1; i++)
    {   x++;
        day = x;
        if (day == 6)
        {
            a++;
        }
        if (day == 7)
        {
            a++;
            x = 0;
        }
    }
    total = max - a * 250;
    printf("%d",total);
}