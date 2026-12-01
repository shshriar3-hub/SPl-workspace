#include<stdio.h>
int main()
{
    char str[100];
    int i=0;
    printf("Enter String: ");
    gets(str);
    while(str[i]!=0)
    {
        if(str[i]>='a'&&str[i]<='z')//making lowercase to uppercase//
        { 
            str[i]=str[i]-('a'-'A');
        }
        else if(str[i]>='A'&&str[i]<='Z')//making uppercase to lowercase//
        {
            str[i]=str[i]+('a'-'A');
        }
        i++;
    }
    printf("String: %s",str);
    
    return 0;
}
