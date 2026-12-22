#include<stdio.h>
#include<string.h>
int sum();
void p(int n);

int main()
{   
   int n=sum();
   p(n);
   n=sum();
   p(n);
    return 0;
}
int sum()
{
        char str[100];
    printf("Enter String: ");
    fgets(str,sizeof(str),stdin);
    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]=='\n')
        {
            str[i]='\0';
        }
        i++;
    }
    int sum=0;
    i=0;
    while(str[i]!='\0')
    {
        if(str[i]>='0'&& 
            str[i]<='9')
        {
            sum=sum+str[i]-48;
        }
        i++;
    }
    return sum;  
}
void p(int n)
{
    printf("SUM IS %d",n);
    printf("\n");
}
