#include<stdio.h>
#include<stdbool.h>
int main()
{
   char a[101],b[101];
   scanf("%s %s",&a,&b);

   int i=0;
   while(true) // 5  ta condition thakay ay loop ta
              // infinity vabe chalanor jonno always true
   {
    if(a[i]=='\0' && b[i]=='\0')
    {
        printf("%s",a);
        break;
    }
    else if(a[i]=='\0')
    {
        printf("%s",a[i]);
        break;
    }
    else if(b[i]=='\0')
    {
        printf("%s",b[i]);
        break;     
    }
    else if(a[i]<b[i])
    {
        printf("%s",a[i]);
        break;
    }
    else if(a[i]>b[i])
    {
        printf("%s",b[i]);
        break;
    }
    else if(a[i]==b[i])
    {
        i++;
    }

   }
    
    return 0;
}