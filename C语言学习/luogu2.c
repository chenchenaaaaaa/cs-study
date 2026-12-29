#include <stdio.h>
 int main(void)
{   int a,b,c,a2,b2,c2,tem;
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
    a2 = a * a;
    b2 = b * b;
    c2 = c * c;
    if ( a + b > c && a + c > b && b + c > a )
    {
       if (a2 + b2 == c2) 
       {
           printf("Right triangle\n");
       }
       if (a2 + b2 > c2) 
      {
        printf("Acute triangle\n");
      }
       if (a2 + b2 < c2) 
      {
        printf("Obtuse triangle\n");
      }
       if (a == b || a == c || b == c) 
      {
        printf("Isosceles triangle\n");
      }
      if (a == b && a ==c && b == c) 
      {
        printf("Equilateral triangle\n");
      }
    }

   else
   {
       printf("Not triangle");
   }
   return 0;                                                                             
}