#include<stdio.h>
int main()
{   char str[100];
    char x;
    int i=0,count=0;
    printf("Enter string: (only lowercase) ");
    gets(str);
    printf("which word you want to see? ");
    scanf(" %c",&x);
    while(str[i]!='\0')
    {
        char ch=str[i];
        if(ch==x)
        {
            count++;
        }
        i++;
    }
    
    printf("%c is %d times",x,count);
    
    return 0;
}
