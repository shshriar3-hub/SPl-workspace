#include<stdio.h>
#include<string.h>
int palindrome(char str[]);

int main()
{   
    char str[100];
    printf("ENTER ANY STRING:");
    gets(str);
    int result=palindrome(str);
    if(result==1)
    {
        printf("Palindrome");
    }
    else if(result==0)
    {
        printf("Not Palindrome");
    }
    return 0;
}
int palindrome( char str[])//  int palindrome(char [str]) ,mne ami total string dissi// like "mahi"
{                           //int palindrome(char str), mne ami single char dissi // like "m" 
                             // same goes for array// 
  int length=strlen(str);
  int i=0,flag=1;
  while(str[i]!='\0')
  {
    if(str[i]!=str[length-1])
    {
        flag=0;
        return flag;
    }
    i++;
    length--;
  }
  return flag;

}
