#include <stdio.h>
#include <stdlib.h>
int main(){
    /*int n;
    printf("enter size:");
    scanf("%d",&n)
    int *arr=(int*)malloc(n*sizeof(int));
    printf("enter%d element:\n",n);
    for(int i=0;i<n;i++){
         scanf("%d",&arr[i]);

    }
    
return 0;
}*/

/*int n,m;
printf("enter size:");
scanf("%d",&n)
int *arr=(int*)malloc(n*sizeof(int));
    printf("enter %d element:\n",n);
for(int i=0;i<n;i++)
{
 scanf("%d",&a[i]);
}
 printr("enter new si")
    ew size:");
    int newsize;
    sacn("%d,newsize");
    arr=(int*)relloc(arr,newsize*sizeof(int));
    print("enter %d new element; \n",newsize);
    for(int i=0;i<newsize;i++)
{scanf("%d",&arr[i]);}
return 0;
*/

int n;
printf("enter size: ");
scanf("%d","&n");
int*arr= (int*)calloc(n, sizeof(int));
printf("enter %d element:\n");
for (i=0;i<n;i++)
{
    scanf("%d",&arr[i]);
}
return 0;
}