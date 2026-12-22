#include<stdio.h>
#include<string.h>
int palindrome();

int main()
{
    int p=palindrome();
    if(p==1)
    {
        printf("Palindrome!\n");
        printf("\n");
    } 
    else if(p==0)
    {
        printf("NOt palindrome!!");
        printf("\n");
    }
     return 0;
}
int palindrome()
{
   char a[100];
    int flag=1;
    printf("String: ");
    fgets(a,sizeof(a),stdin);
    int i=0;
    while(a[i]!='\0')
    {
        if(a[i]=='\n')
        {
            a[i]='\0';
        }
        i++;
    }
    int len=strlen(a);
    i=0;
    while(a[i]!='\0')
    {
        if(a[i]!=a[len-1])
        {
            flag=0;
        }
        i++;
        len--;
    }
    return flag; 
}
