#include<stdio.h>
int mahi(int arr[],int n,int x,int ans);
int main()
{ 
    int x,n,ans=0;
    int arr[100];
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter %d numbers: ",n);
    for(int i=0;i<n;i++)
    {
     scanf("%d",&arr[i]);   
    }
    printf("which number do you want to find: ");
    scanf("%d",&x);
    int result=mahi(arr,n,x,ans);
    printf("Found %d at index= %d",x,result);
    return 0;
}
int mahi(int arr[],int n,int x,int ans)
{
  for(int i=0;i<n;i++)
  {
      if(arr[i]==x)
      {
         ans=i;
      }
  }
  return ans;
}
