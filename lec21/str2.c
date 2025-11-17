#include <stdio.h>
 #include <string.h>
/* int main(){
     char str[]="hello";
    char target='e';
     char newStr[100];
     int j=0;
       int ln=   strlen(str);

 for(int i=0;i<ln;i++){
     if(str[i]!=target){
         newStr[j]=str[i];
         j++;

     }

 }
 printf("%s",newStr);
 return 0'
}*/


int main(){
    char str[]="hello world";
    int freq[256]={0};
    int ln=strlen(str);
for(int i=0;i<ln;i++){
         freq[str[i]]++;

    }
     int fount=0;
     for(int i=0;i<ln;i++){
         if(freq[str[i]]==1){
          
             printf("%c\n",str[i]);
               fount=1;
             break;
         }
     }
      for(int i=0;i<256;i++){
          if(freq[i]>0){
              printf("%c: %d\n",i,freq[i]);
          }
      }
      return 0;
    }