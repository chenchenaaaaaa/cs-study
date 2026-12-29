#include <stdio.h>
 int main(void)
{
    int totalneed;
    float cost;
    scanf("%d",&totalneed);
    if (totalneed >= 401)
    {
       cost = (totalneed - 400) * 0.5663 + (400 -150) * 0.4663 + 150 * 0.4463;
    }
    else if(totalneed >= 151)
    {
        cost = (totalneed - 150) *0.4663 + 150 * 0.4463;
    }
    else
    {
        cost = totalneed * 0.4463;
    }
    printf("%.1f",cost);
    return 0;
}