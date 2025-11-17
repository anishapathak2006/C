 #include <stdio.h>
 int main(){

   /* int a ;
     scanf("%d",&a);
     switch (a)
         {
    case 1:
        printf("hello");
         break;

    case 2:
         printf("hiii");
        break;
    default:
         printf("heheh");
        break;
   }
    return 0;
 }*/
    
    int choice;
     printf("enter a number (1-3): ");
     scanf("%d", &choice);
     switch (choice) {
        case 1:
        printf("you selected OME\n");
        break;
        case 2:
        printf("you selected TWO\n");
        break;
        case 3:
        printf("you selected THREE\n");
        break;
        default:
        printf("invalid choice\n");
     }
        return 0;
}