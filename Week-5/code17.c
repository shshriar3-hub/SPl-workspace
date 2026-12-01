#include<stdio.h>
int main()
{
    char str1[100];
    int count=0;
    int i=0;
    printf("String: ");
    gets(str1);
    while(str1[i]!='\0')
    {
        if(str1[i]=='a'||str1[i]=='e'||str1[i]=='i'||str1[i]=='o'||str1[i]=='u'||
        str1[i]=='A'||str1[i]=='E'||str1[i]=='I'||str1[i]=='O'||str1[i]=='')
        count++;
        i++;
    }
    
    printf("Totoal Vowel %d",count);
    return 0;
}
