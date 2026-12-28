#include<stdio.h>
#include<string.h>
int main()
{
   int t;
   scanf("%d",&t);

   for(int i=0; i<t; i++)
   {
        char s[10001];
        scanf("%s",s);

        int length = strlen(s);

        int Largest=0;
        int Smallest=0;
        int Number=0;
        for(int i=0; i<length; i++)
        {
            if(s[i]>= 'A' && s[i]<='Z')
            {
                Largest++;
            }
            else if(s[i]>= 'a' && s[i]<='z')
            {
                Smallest++;
            }
            else if(s[i]>= '0' && s[i]<='9')
            {
                Number++;
            }
        }
        printf("%d %d %d\n",Largest,Smallest,Number);
   }

    return 0;
}