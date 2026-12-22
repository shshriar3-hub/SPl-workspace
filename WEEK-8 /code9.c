#include<stdio.h>
#include<string.h>
int countFucntion();
void printfTotal(int t);

int main()

{
  
  int t=countFucntion();             // Calling the user-definded fucntion means it will go to the countfunction direct from that line//
  printfTotal(t);
  printfTotal(t);
             
    t=countFucntion();                                        //everytime i call a user-defined fucntion it will execute that fucntion that many times, in my case it will execute in the
     printfTotal(t);
     printfTotal(t);                                     // fucntion 4 times //
  return 0;
}
int countFucntion()
{
    char str[100];
  printf("String: ");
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
  char a[10];
  printf("Which word you want to check: ");
  fgets(a,sizeof(a),stdin);
  i=0;
   while(a[i]!='\0')
  {
    if(a[i]=='\n')
    {
        a[i]='\0';
    }
    i++;
  }

int len=strlen(str);// that function returns "count"(in this case) //
  int count=0;

for(int i=0;i<=len-1;i++)
  {
    if(str[i]==a[0])
    {
    count+=1;
    }
  }
   return count;
}
void printfTotal(int t)// void doesnot return anyting//
{
   printf("Total %d times in the string",t);  
     printf("\n");
}
