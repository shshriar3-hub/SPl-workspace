#include<stdio.h>
int main()

   //WAP that will take n integers into an array, and then search a number into that array. If found then print its index. If not found then print “NOT FOUND”.
  {
      int  p,n,arr[100];
      int found=0;
      printf("Enter n: ");
      scanf("%d",&n);
      printf("Enter %d numbers: ",n);
      
      for(int i=0;i<n;i++)
      {
        scanf("%d",&arr[i]);  
      }
      
      printf("Which number do you want to find: ");
      scanf("%d",&p);
      for(int i=0;i<n;i++)
      {
          if(arr[i]==p)
          {
             printf("Found index at %d\n Number is %d",i,p);
             found=1;
             break;
          }
      }
      
      return 0;
      
  for(int i=0;i<n;i++)
      { if(arr[i]!=p)
          {
              printf("NOT FOUND");
              break;
          }
      }
      return 0;
  }  
    
