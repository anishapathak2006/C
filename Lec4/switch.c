 #include <stdio.h>

 int main(){

    /* int amount;
     char ch;
   printf("Enter a amount in indian rupees; ");
    scanf("%d",&amount);

     printf("which you want to convert");
     scanf(" %c",&ch);

    switch (ch)
     {
     case '$':
       printf("%f",(float)amount/87);
      break;
      default:
    printf("invalid choice");
         break;
     }
return 0;
}*/

/*int a=1;
    int amt,bal=1000,ch;
    printf("\nChoices : ");
    printf("\n1.check balance ");
    printf("\n2.deposit");
   printf("\n3.withdraw");
   printf("\nEnter choice : ");
   scanf("%d",&ch);
   switch(ch)
   {
    case 1:
     printf("\nThe Balance : %d",bal);
            break;
    case 2 :
     printf("\nEnter amount : ");
            scanf("%d",&amt);
            bal = bal + amt;
            printf("\nCurrent Balance : %d",bal);
            break;
    case 3 :
     printf("\nEnter amount: ");
            scanf("%d",&amt);
            if(amt <= bal)
            {
                bal=bal - amt;
                printf("\nWithdrawl successful\n current Balance : %d",bal);

            }
            else
            {
                printf("\nInsufficient Amount !!");
            }
            break;
            default:
            printf("\ninvalid choice!");
            break;
   }
return 0;
}*/

/*int a=1;
    int amt,bal=1000,ch;
    printf("\nChoices : ");
    printf("\n1.check balance ");
    printf("\n2.deposit");
   printf("\n3.withdraw");
   printf("\nEnter choice : ");
   scanf("%d",&ch);
   switch(ch)
   {
    case 1:
     printf("\nThe Balance : %d",bal);
            break;
    case 2 :
     printf("\nEnter amount : ");
            scanf("%d",&amt);
            bal = bal + amt;
            printf("\nCurrent Balance : %d",bal);
            break;
    case 3 :
     printf("\nEnter amount: ");
            scanf("%d",&amt);
            if(amt <= bal)
            {
                bal=bal - amt;
                printf("\nWithdrawl successful\n current Balance : %d",bal);

            }
            else
            {
                printf("\nInsufficient Amount !!");
            }
            break;
            default:
            printf("\ninvalid choice!");
            break;
   }
return 0;
*/


/*int a=4;
 switch (a)
 {
  case  1:
     printf("hello");
     break;
 case 2:
      printf("hiii");
      break;

 default:
     printf("nothing");
     break;
 }
 a<5?printf("hello"):printf("hiii");
}*/

/*int a=5;

 if(a<5){
     printf("hello");
     printf("byee");
 }
 else
     printf("hiii");
    return 0;
*/

 int a;
 int b;
 char ch;
 printf("Enter your choice");
scanf("%d %d %c" ,&a,&b,&ch);
 printf("%d %d %c", a,b,ch);
 if(ch=='/'){     
  if(b!=0){
 }else{
     printf(" ")
 }
printf("%d",a/b);
 }
 }
