#include<stdio.h>
int main()
{
    char str1[100];
    int word=1;
    int i=0;
    printf("String: ");
    gets(str1);
    while(str1[i]!='\0')
    {
        if(str1[i]==' '||str1[i]=='\t'||str1[i]=='\n')
        word++;
        i++;
    }
    printf("Words= %d",word);
    return 0;
}
