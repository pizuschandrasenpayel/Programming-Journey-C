// #include<stdio.h>
// int main()
// {
//    int n;
//    scanf("%d",&n);

//    int arr[n];
//    for(int i=0; i<n;i++)
//    {
//         scanf("%d", &arr[i]);
//    }

   
//    int count0 = 0,count1 = 0,count2 = 0,count3 = 0,count4 = 0,count5 = 0;

//    for(int i=0; i<n; i++)
//    {
//     if(arr[i]==0)
//     {
//         count0++;
//     }
//     if(arr[i]==1)
//     {
//         count1++;
//     }
//     else if(arr[i]==2)
//     {
//         count2++;
//     }
//     else if(arr[i]==3)
//     {
//         count3++;
//     }
//     else if(arr[i]==4)
//     {
//         count4++;
//     }
//     else if(arr[i]==5)
//     {
//         count5++;
//     }

// }

// printf("%d -> %d\n",0,count0);
// printf("%d -> %d\n",1,count1);
// printf("%d -> %d\n",2,count2);
// printf("%d -> %d\n",3,count3);
// printf("%d -> %d\n",4,count4);
// printf("%d -> %d\n",5,count5);

    
//     return 0;
// }


// next a ay uporer frequency program k aro short kore dekhano hobe:


// #include<stdio.h>
// int main()
// {
//    int n;
//    scanf("%d",&n);

//    int arr[n];
//    for(int i=0; i<n;i++)
//    {
//         scanf("%d", &arr[i]);
//    }

   
//    int freq[6]={0}; // 1 line a count variable array diye

//    for(int i=0; i<n; i++)
//    {
//     if(arr[i]==0)
//     {
//         freq[0]++;
//     }
//     if(arr[i]==1)
//     {
//         freq[1]++;
//     }
//     else if(arr[i]==2)
//     {
//         freq[2]++;
//     }
//     else if(arr[i]==3)
//     {
//         freq[3]++;
//     }
//     else if(arr[i]==4)
//     {
//         freq[4]++;
//     }
//     else if(arr[i]==5)
//     {
//         freq[5]++;
//     }

// }

// printf("%d -> %d\n",0,freq[0]);
// printf("%d -> %d\n",1,freq[1]);
// printf("%d -> %d\n",2,freq[2]);
// printf("%d -> %d\n",3,freq[3]);
// printf("%d -> %d\n",4,freq[4]);
// printf("%d -> %d\n",5,freq[5]);

    
//     return 0;
// }



// next a ay uporer frequency program k aro short kore dekhano hobe:



#include<stdio.h>
int main()
{
   int n;
   scanf("%d",&n);

   int arr[n];
   for(int i=0; i<n;i++)
   {
        scanf("%d", &arr[i]);
   }
   
   int freq[6]={0};

   for(int i=0; i<n; i++) 
   { 
        // int val = arr[i];       // |----> main counting logic
        // freq[val]++;

        freq[ arr[i] ]++;
   }                        

   for(int i=0; i<6; i++)
   {
        printf("%d -> %d\n",i,freq[i]);
   }

    return 0;
}