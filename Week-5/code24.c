#include<stdio.h>
void mahi(int arr[],int n);
int main()
{
    int arr[100];
    int n;
    printf("N: ");
    scanf("%d",&n);
    printf("Enter %d numbers: ",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    mahi(arr,n);
    for(int i=0;i<n;i++){
       printf(" %d",arr[i]);
    }
    return 0 ;
}
void mahi(int arr[],int n){
    for(int i=0;i<n;i++)
    {
        if(arr[i]%3==0)
        {
            arr[i]=-1;
        }
    }
    
}
