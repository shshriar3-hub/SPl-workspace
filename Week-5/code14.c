#include<stdio.h>
int main()
{
    int n,arr[100],pos,value;
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter %d numbers: "n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("In which postisiion you want to insert:  ");
    scanf("%d",&pos);
    printf("What value: ");
    scanf("%d",&value);
    
    for(int i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=value;
    n++;
    for(int i=0;i<n;i++)
    {
        printf(" %d",arr[i]);
    }
    return 0;
}
