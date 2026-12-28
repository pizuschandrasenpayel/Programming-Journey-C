#include<stdio.h>
int main()
{
   int t;
   scanf("%d",&t);

   while(t--)
   {
       int n,m,p;
        scanf("%d %d %d",&n,&m,&p);

        int cal = (n*p)/(n+m);
        int ans = p-cal;

        printf("%d\n",ans);

   }

    
    return 0;
}