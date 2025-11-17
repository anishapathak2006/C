#include<stdio.h>
#include<string.h>
/*int main(){
     char name[] = "madam"; 
   int ln=   strlen(name);
    int isTrue=1;
     for(int i=0;i<ln/2;i++){
         if(name[i]!=name[ln-i-1]){
             isTrue=0;
            break;
         }
     }
     if(isTrue==1){
printf("palindrone\n");
     }else{
        printf("not palindrone\n");
     }
     
     return 0;
    }*/


/*int main(){
char name[] = "madam";
char data[10];
int i;
 for(int i=0;name[i]!='\0';i++){
printf("%c",name[i]);
     data[i]=name[i];
 }
 data[i] ='\0';
 printf("\nCopied Data",data);
  int ln = strlen(name);
  printf("length = %d\n",ln);
i=0;
 while(name[i] != '\0') {
     printf("%c\n", name[i]);
     i++;
 }

     return 0;
 }*/



/*int main() {
     char name[50];
     printf("Enter your name: ");
     scanf("%s", name);  
     printf("You entered: %s\n", name);
     return 0;
 }*/

/*int main() {
     char name[50];
     printf("Enter your full name: ");
     gets(name);   
     printf("You entered: %s\n", name);
     return 0;
 }*/


/* int main()
 {
     char str[] = "hellohii";
     int freq[256]={0};
       int len=strlen(str);
     for(int i=0;i<len;i++){
         freq[str[i]]++;
     }
     for(int i=0;i<len;i++){
         if(freq[str[i]]>0){
             printf("%c: %d\n",str[i] ,freq[str[i]]);

         }
        }
     return 0;
     }*/


    /* int main(){
        char str[]="hello";
     int vCount=0;
     int cCount=0;
  int n=strlen(str);
     for(int i=0;i<n;i++){
         char ch=str[i];
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' ||ch=='u'){
            vCount++;
         }else{
             cCount++;
         }
     }
     printf("vowels: %d\n",vCount);
     printf("consonants: %d\n",cCount);
     return 0;
    }*/


    /*int main()
    {
    char str[] = "abc";
    int freq[256] = {0};   
    int ln = strlen(str);

    for (int i = 0; i < ln; i++) {
        freq[str[i]]++; 
    }

    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("%c: %d\n", i, freq[i]);
        }
    }

    return 0;
}*/

/*
int main()
{
 char str[]="programming";
 int n=strlen(str); 
    int count;
    printf("unique characters: ");
     for (int i = 0; i < n; i++)
     {
        count = 0;
         for (int j = 0; j < i; j++){
           if (str[i] == str[j]) {
                 count++;
                 break; 
                 }
         }
         if (count == 0)
         {
             printf("%c", str[i]);
         }
     }
     printf("\n");
     return 0;
 }
*/
int main(){
    char str[]="hello";
 char newStr[10];
    int len= strlen(str);
    int i;
     for(int i=0;i<len;i++){
         newStr[i]=str[i];
         printf("%c\n",str[i]);
     }
     printf("%s",newStr);
     return 0;
    }