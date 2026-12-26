#include<stdio.h>
int fact(int a, int b, int c);
int main()
{ 
  int a,b,c;
  printf("Enter Three Numbers: ");
  scanf("%d %d %d",&a,&b,&c);
  int get=fact(a,b,c);
  printf("Sum of three number of factorial is \n %d",get);
  printf("\n");
  return 0;

}
int fact(int a, int b, int c)
{
  int fact=0;
  int fact1=1,fact2=1,fact3=1;
  for(int i=1;i<=a;i++)
  {
    fact1=fact1*i;
  }
  for(int i=1;i<=b;i++)
  {
    fact2=fact2*i;
  }
  for(int i=1;i<=c;i++)
  {
    fact3=fact3*i;
  }
  fact=fact1+fact2+fact3;
  return fact;
}
