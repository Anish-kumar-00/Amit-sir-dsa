#include<stdio.h>
#include<stdlib.h>
void bs(int *b,int x);
int main()
{
   int a[5]={5,4,3,2,1};
   bs(a,5);
   for(int i=0;i<5;i++)
   { printf("%d ",a[i]);
   }
  //  printf("Hello world!");
    return 0;
}



void bs(int *a,int x)
    {
    
    for(int i=0;i<x;i++)
       {
       
        for(int j=0;j<x;j++)
          {
          if(a[j]>a[j+1])
           {
           int t;
           t=a[j];
           a[j]=a[j+1];
           a[j+1]=t;
           
           
           
           }
         }
       
       }
    
    
    }