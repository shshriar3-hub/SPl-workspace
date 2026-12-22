#include<stdio.h>
void Mahi();
#include<string.h>
int main()
{   
    
    Mahi();
    Mahi();
    return 0;
}
void Mahi()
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
    
    i=0;
    while(str[i]!='\0')
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i]=str[i]+32;
        }
        i++;
    }
    printf("New String %s\n",str);
    printf("\n");

}
