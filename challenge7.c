#include<stdio.h>
#include<stdlib.h>

int swaparray(int a,int b[])
{
     int swap;
    for (int i = 0; i < a/2; i++)
    {
        swap = b[i];
        b[i]=b[a-1-i];
        b[a-1-i]= swap;
    }
    
    for (int i = 0; i < a; i++)
    {
        printf("%d ",b[i]);
    }
}
int main()
{

    int arr[]={2,5,8,9,10,15,67,99};
    int size=sizeof(arr)/4;
   swaparray(size,arr);
    
}