#include<stdio.h>
int main()
{
    // concatenage two string //
    char s1[100],s2[100];
    int i=0,j=0;
    printf("Enter TWO string: ");
    fgets(s1,sizeof(s1),stdin);
    fgets(s2,sizeof(s2),stdin);
    while(s1[i]!='\0')
    {
        if(s1[i]=='\n')
        {
            s1[i]='\0';
            break;
        }
        i++;
    }

    while(s2[j]!='\0')
    {
        if(s2[j]=='\n')
        {
            s2[j]='\0';
            break;
        }
        j++;
    }
    i=0;
    while(s1[i]!='\0')
    {
        i++;
    }
    j=0;
    while(s2[j]!='\0')
    {
        s1[i]=s2[j];
        i++;
        j++;
    }
    s1[i]='\0';
    printf(" %s\n",s1);


}
