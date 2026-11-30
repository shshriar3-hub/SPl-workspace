#include<stdio.h>
int main()

{
   //WAP  that will take n floating point numbers into an array, and then find the average of those numbers.
        
   float sum=0,avg,arr[100];
   int n;
   printf("How many number: ");
   scanf("%d",&n);
   printf("Enter %d numbers: ",n);
   int i=0;
   while(i<n)
   {
       scanf("%f",&arr[i]);
       i++;
   }
   for(int i=0;i<n;i++)
   {
       sum=sum+arr[i];
   }
   avg=sum/n;
   printf("Average is %.2f",avg);
    return 0;
}
