#include<stdio.h>
int main()

{
  int arr1[100], arr2[100],arr3[100];
  int n,m;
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
  for(int i=0;i<n;i++)
  {
      arr3[i]=arr2[i]+arr1[i];
      printf("%d\n",arr3[i]);
  }
return 0;
}
