#include<stdio.h>
#include<string.h>
int main()
{   
    char str[100];
    int flag=1;
    printf("ENTER ANY STRING:");
    gets(str);
     int length=strlen(str);
     int i=0;
     while(str[i]!='\0')
     {
      if(str[i]!=str[length-1])
      {
        flag=0;
        break;
      }
      i++;
      length--;
     }
     if(flag==0)
     {
        printf("NOT Palindrome!");
     }
     else if(flag==1) {
        printf("Palindrome");
     }
    return 0;
}
