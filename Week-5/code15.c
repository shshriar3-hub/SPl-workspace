#include<stdio.h>
int main()
{
    int n,m,arr1[100],arr2[100],arr3[100];
    printf("N:");
    scanf("%d",&n);
    printf("Array 1: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("M:");
    scanf("%d",&m);
    printf("Araay2: ");
    for(int i=0;i<m;i++)
    {
        scanf("%d",&arr2[i]);
    }
    for(int i=0;i<n;i++)
    {
        arr3[i]=arr1[i];
        arr1[i]=arr2[i];
        arr2[i]=arr3[i];
    }
    printf("Array 1: ");
    for(int i=0;i<n;i++){
        printf(" %d",arr1[i]);
    } 
    printf("\n");
    printf("Array 2: ");
    for(int i=0;i<n;i++){
        printf(" %d",arr2[i]);
    }
    
    return 0;
}
