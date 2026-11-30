#include<stdio.h>
int main()

{
   //WAP that will take n integer numbers into an array, and then sum up all the even indexed integers in that array.
   int n ,arr[100];
   int sum=0;
   printf("Enter  number: ");
   scanf("%d",&n);
   printf("Enter %d numbers: ",n);
   for(int i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);
   }
   for(int i=0;i<n;i++)
   {
       if(i%2==0)
       {
           sum=sum+arr[i];
       }
   }
  printf("Sum of even index is = %d ",sum);

return 0;
}
