#include<stdio.h>
int VowelCounter(char c[]);
int main()
{
     // a vowel counter by fucntion//
     char c[100];
     printf("Enter String: ");
     fgets(c,sizeof(c),stdin);
     int ans=VowelCounter(c);
     printf("Total Vowel=  %d\n",ans);
    return 0;
}
int VowelCounter(char c[])
{
    int count=0;
    int i=0;
    while(c[i]!='\0')
    {
        if(c[i]=='A'||c[i]=='E'||c[i]=='I'||c[i]=='O'||c[i]=='U'||
        c[i]=='a'||c[i]== 'e'||c[i]=='i'||c[i]=='o'||c[i]=='u')
        {
        count++;
        }
        i++;
    }
        return count;
}
