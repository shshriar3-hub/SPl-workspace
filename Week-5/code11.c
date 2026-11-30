#include<stdio.h>
int main()

   //WAP that will take n integers into an array, and then search a number into that array. If found then print its index. If not found then print “NOT FOUND”.
  {
      int n,arr[100];
      printf("Enter n: ");
      scanf("%d",&n);
      printf("Enter %d numbers: ",n);
      
      for(int i=0;i<n;i++)
      {
        scanf("%d",&arr[i]); 
      }
      printf("Array A: \n");
      for(int i=0;i<n;i++){
         printf(" %d ",arr[i]);  
      }
      printf("\n");
      printf("Array B: ");
      for(int i=n-1;i>=0;i--)
      {
       printf(" %d",arr[i]);  
      }
      
      return 0;
  }
