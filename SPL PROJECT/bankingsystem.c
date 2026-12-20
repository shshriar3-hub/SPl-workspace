#include<stdio.h>

void viewBalance(double balance)
{  // Specific function for viewing balance of the account//
  printf("Your current Balance is $%.2lf\n",balance);
  printf("\n");
}
void depositFund(double *balance)

{
  double deposit;
  printf("Deposit Funds: \n");
  printf("\n");
  
  scanf("%lf",&deposit);

 if(deposit>0)
 {
 *balance+=deposit;
 printf("Your deposited funds is $%.2lf  And your new balance is $%.2lf\n",deposit,*balance);
 printf("\n");
 }
 else {printf("Invalid Fund || Please Try again\n");printf("\n");}

}
void withdrawBalance(double *balance)
{
 double withdraw;
 printf("Withdraw Funds: \n");
 printf("\n");
 scanf("%lf",&withdraw);
 if(withdraw > *balance)
 {
  printf("Withdraw is not possible !! Your current balance is $%.2lf\n",*balance);
  printf("\n");
 }
 else if(withdraw > 0)
 {
  *balance-=withdraw;
  printf("You have withdrawal $%.2lf.Your new balance is $%.2lf\n",withdraw,*balance);
  printf("\n");
 }
 else {printf ("INVALID FUND\n");printf("\n");}
}

int main()
{   
    double balance=0.00;
    unsigned short choice; // susigned short = %hu//
    // Main Menu//
    do { 
        printf("WELCOME TO THE BANKING SYSTEM!\n");
        printf("1. Check Balance\n");
        printf("2. Deposite Balance\n");
        printf("3. Withdraw Balance\n");
        printf("4. Exit\n");
        scanf("%hu",&choice);
        
        // Using Switch case  for the working Menu //
        switch(choice)
        {
          case 1: {//check Balance//
            viewBalance(balance);
            break;
          }
          case 2: {
            depositFund(&balance);
            break;
          }
          case 3: {
            withdrawBalance(&balance);
            break;
          }
          case 4: {//check Balance//
            printf("Thank you for using the banking system\n");
            break;
          }
          default: 
          {
            printf("Invalid choice !! - Try again\n");
          }


        }

    }
    while(choice!=4);

    return 0;
}
