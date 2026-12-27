#include <stdio.h>
 int main(void)
 {
    int sum = 0 , sum1 = 0;
    for (int i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
        {
            sum+= i;
        }
          else
          {
            sum1+= i;
          }
    }
    printf("%d\n",sum);
    printf("%d",sum1);
    return 0;
 }