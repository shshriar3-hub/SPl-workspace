#include<stdio.h>
int main()

{   //WAP that will take n integer numbers into an array, and then find the maximum  among them with its index position.
    
    int n;
    int arr[10];
    int index=0;
    int max=0;
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter %d numbers: ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
            index=i;
            }
            
    }
    printf("Max is %d \n Index is %d ",max,index);
    return 0;
}
