#include <stdio.h>
#include <math.h>
 int main(void)
{
    int n,num1,num2,num3,prc1,prc2,prc3,min=999999999;
    int needmoney[3];
    double need1,need2,need3;
    scanf("%d",&n);
    scanf("%d %d",&num1,&prc1);
    scanf("%d %d",&num2,&prc2);
    scanf("%d %d",&num3,&prc3);
    need1 = (double)n/num1;
    need1 = (int)ceil(need1);
    needmoney[0] = need1 * prc1;
     need2 = (double)n/num2;
    need2 = (int)ceil(need2);
    needmoney[1] = need2 * prc2;
     need3 = (double)n/num3;
    need3 = (int)ceil(need3);
    needmoney[2] = need3 * prc3;
    for (int i = 0; i < 3; i++)
    {
        if (needmoney[i]<min)
            min = needmoney[i];
    }
    printf("%d",min);
    return 0;
    
    
    
    
    
}