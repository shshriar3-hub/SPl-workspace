#include<stdio.h>
#include<string.h>
void Revstring();

int main()
{

    Revstring();
    Revstring();
    
    return 0;
}
void Revstring()
{
    char str[100],rev[100],i=0,j=0;
    printf("Enter String: ");
    fgets(str,sizeof(str),stdin);
    while(str[i]!='\0')
    {
      if(str[i]=='\n')
        {
            str[i]='\0';
        }
        i++;
    }
    
   int len=strlen(str);
    for(int i=len-1;i>=0;i--)
    {
        rev[j]=str[i];
        j++;
    }
    rev[i]='\0';

    printf("Reversed String %s\n",rev);
}
