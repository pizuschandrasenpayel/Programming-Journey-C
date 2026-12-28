#include<stdio.h>
int main()
{
   int n;
   scanf("%d",&n);

   int a[n];
   for(int i=0; i<n; i++)
   {
        scanf("%d",&a[i]);
   }

   int x;
   scanf("%d",&x);

   int flag = 0;

   for(int i=0; i<n-1; i++)
   {
       int off =0;
        for(int j= i+1; j<n; j++)
        {
            if(a[i]+a[j]==x)
            {
                off++;
                printf("YES");
                flag = 1;
            }
            
        }
        if(off==1)
            break;

   }
   if(flag==0)
   {
    printf("NO");
   }
    
    return 0;
}