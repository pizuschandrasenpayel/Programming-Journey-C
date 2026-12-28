#include<stdio.h>
int main()
{
   int t;
   scanf("%d",&t);

   int arr[t];
   for(int i=0; i<t; i++)
   {
        scanf("%d",&arr[i]);
   }

   int count1=0,count2=0;
   for(int i=0; i<t; i++)
   {
        if(arr[i]%2==0)
        {
            count1++;
        }
        else if(arr[i]%3==0)
        {
            count2++;
        }
    }
    printf("%d %d\n",count1,count2);
    
    return 0;
}