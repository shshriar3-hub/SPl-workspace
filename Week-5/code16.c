#include<stdio.h>
int mahi(int arr[],int n);
int main()


{
   //WAP that will take n integer numbers into an array, and then sum up all the even indexed integers in that array.
   int n ,arr[100];
   printf("Enter  number: ");
   scanf("%d",&n);
   printf("Enter %d numbers: ",n);
   for(int i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);
   }
   int result=mahi(arr,n);
  printf("Sum of even index is = %d ",result);

return 0;
}
int mahi(int arr[],int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
   {
       if(i%2==0)
       {
           sum=sum+arr[i];
       }
   }
   return sum;
}
