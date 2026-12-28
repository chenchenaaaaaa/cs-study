#include <stdio.h>
#include <stdlib.h>

 int main(void)
 {
  FILE *fp;
  char arr[100];
  fp = fopen("demo.txt","w");
  if (fp == NULL)
  {
    printf("Failure to open demo.txt!\n");
    exit(0);
  }
  fgets(arr,sizeof(arr),stdin);//写入
  fputs(arr,fp);
  fclose(fp);
  return 0;


 }