#include<stdio.h>
#include<string.h>
void Revstring();

int main()
{

    Revstring(); \\ so amar keno printf kora lagteche na? karon void fucntion kisu return deina so,, ami oi fucntion er vitor e printf diye disi,, so
                     akhon ami Revstring function call korlei oita execute hoi and printf hoi\\ jemon ei khane 2 bar call korsi tai 2 bar print hobe\\
                    abar compiler execute kora start kore main fucntion theke ,, tai main for jehetu Revstring fucntion ase ti oikhane chole g ese\\

                                      \\ KONO number array string print er jonno VOID fucntion best ( void er vitor printf dite hoi )\\
    Revstring();
    
    return 0;
}
void Revstring()
{
    char str[100],rev[100],i=0,j=0;
    printf("Enter String: ");
    fgets(str,sizeof(str),stdin);
    while(str[i]!='\0')
    {
      if(str[i]=='\n')
        {
            str[i]='\0';
        }
        i++;
    }
    
   int len=strlen(str);
    for(int i=len-1;i>=0;i--)
    {
        rev[j]=str[i];
        j++;
    }
    rev[i]='\0';

    printf("Reversed String %s\n",rev);
}
