#include<stdio.h>
int main()

{
   //WAP that will take n integer numbers into an array, and then sum up all the even integers in that array. 
    int n;
    int arr[100];
    int sum=0;
    printf("How many number you want to input: ");
    scanf("%d",&n);
    printf("Enter %d numbers: ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            sum=sum+arr[i];
        }
    }
        
    printf("Sum is %d",sum);
    return 0;
}
