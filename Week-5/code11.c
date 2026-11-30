#include<stdio.h>
int main()

   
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
