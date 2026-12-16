#include<stdio.h>

int main()
{
   int a;

    printf("please enter as integer!\n");
scanf("%d" , &a);

int b;

printf("please enter as integer!\n");
scanf("%d" , &b);

int c=a+b;

printf("\n %d + %d = %d" ,a , b , c);

int f=a-b;

printf("\n %d - %d = %d" ,a , b , f);

int w=a*b;

printf("\n %d * %d = %d" ,a , b , w);

int z= a / b;

printf("\n %d / %d = %d"  ,a ,b , z);

printf("!\a");
return 0;
}