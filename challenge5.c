#include<stdio.h>
#include<stdlib.h>
int retry=1;


int calculatefactorial(int num)
{
for(int i=num;i>1;i--){
    num*=(i-1);
}
return num;
}

int main()
{
    int num;
    int out;
    while(retry==1){
    
printf("please enter a number to calculate its factorial\n");
scanf("%d",&num);
        out=calculatefactorial(num);
        printf("%d\n",out);
printf("if you wish to get anothers nombers factorial press 1 if not press any other key\n");
retry=0;
scanf("%d",&retry);
}
}
