#include<stdio.h>
#include<stdlib.h>

int parityfinder(int num)
{
 if(num%2==0){
    return 1;
 }
 if(num%2==1){
    return 0;
 }
}

int main()
{
   int num1; 
printf("enter a number to see if its odd or even\n");
scanf("%d",&num1);


int pair=parityfinder( num1);
if (pair==1){
    printf("%d is an odd number\n",num1);
}
if (pair==0){
    printf("%d is an even number\n",num1);
}
}