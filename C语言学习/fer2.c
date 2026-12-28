#include <stdio.h>

 int FindMax(int arr[][4]);
 
 int main(void)
 {  int arr[3][4],max;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    max = FindMax(arr);
    printf("%d",max);
    

 }
 int FindMax(int arr[][4])
 { int max = arr[0][0];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (max < arr[i][j])
            {
                max = arr[i][j];
            }
        }
    }
    return max;
 }
 