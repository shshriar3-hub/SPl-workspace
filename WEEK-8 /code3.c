#include<stdio.h>
int vowel( char str[]);
int main()
{   
    char str[100];
    printf("Enter string: ");
    gets(str);
    
    int ans=vowel(str);
    
    printf("VOWELS TOTAL =%d\n",ans);
    printf("VOWELS TOTAL =%d\n",ans);
    printf("VOWELS TOTAL =%d\n",ans);
    printf("VOWELS TOTAL =%d\n",ans);
    return 0;
}
int vowel( char str[])
{
int count=0;
int i=0;
    while(str[i]!='\0')
    {
      if(str[i]=='a'||str[i]=='e'||str[i]=='o'||str[i]=='u'||str[i]=='i')
      {
        count++;
      }
      i++;
    }
    return count;
}
