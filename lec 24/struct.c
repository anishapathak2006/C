#include<stdio.h>
#include<string.h>

struct student
{
char name[50];
int roll;
int age;
};
int main(){
    struct student s1;
    strcpy(s1.name,"Anisha pathak");
    printf("name=%s\n",s1.name);
    s1.roll=14;
printf("roll no=%d\n",s1.roll);
s1.age=19;
printf("age=%d\n",s1.age);

  return 0;  
}
