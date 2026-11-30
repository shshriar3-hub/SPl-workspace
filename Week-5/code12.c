#include<stdio.h>
void result(int arr1[], int arr2[], int arr3[],int n);
int main()

{
    int n,m,arr1[100],arr2[100],arr3[100];
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter %d numbers: ",n);
    for(int i=0;i<n;i++)
    {
      scanf("%d",&arr1[i]);
    }
    
     printf("Enter m: ");
     scanf("%d",&m);
     printf("Enter %d numbers: ",m);
     for(int i=0;i<m;i++)
     {
      scanf("%d",&arr2[i]);
     }
     result(arr1,arr2,arr3,n);
     printf("Result is: ");
     for (int i = 0; i < n; i++) {
        printf(" %d", arr3[i]);
    }
    return 0;
}
void result(int arr1[], int arr2[], int arr3[],int n)
{
    for(int i=0;i<n;i++)
    {
        arr3[i]=arr2[i]+arr1[i];
    }  
}
