#include <stdio.h>
#include <stdlib.h>
int main(){
   /* int n;
    printf("enter size:");
    scanf("%d",&n);
    int *arr=(int*)malloc(n*sizeof(int));
    if(arr==NULL){
        printf("memory allocated failed!\n");
        return 0;
    }
    printf("enter%d element:\n",n);
    for(int i=0;i<n;i++){
         scanf("%d",&arr[i]);

    }
    printf("you entered:\n");
    for(int i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }
    free(arr);
return 0;
}*/

/*int n,newsize;;
printf("enter size:");
scanf("%d",&n);
int *arr=(int*)malloc(n*sizeof(int));
    printf("enter %d element:\n",n);

for(int i=0;i<n;i++)
{
 scanf("%d",&arr[i]);
}
 printf("enter new size: ");
  
    scanf("%d,newsize");
    arr=(int*)realloc(arr,newsize*sizeof(int));
    printf("enter %d new element: \n",newsize);
    for(int i=0;i<newsize;i++)
{
    printf("%d",&arr[i]);
}
free(arr);
return 0;
}*/

/*int n;
printf("enter size: ");
scanf("%d","&n");
int*arr= (int*)calloc(n, sizeof(int));
printf("enter %d element:\n");
for (i=0;i<n;i++)
{
    scanf("%d",&arr[i]);
}
return 0;
}*/

int main(){
int n;
    printf("enter size: ");
    if (scanf("%d",&n) !=1 || n<=0)
     {
        printf(stderr, "invalid size\n");
        return 1;
    }

    int *arr = calloc(n,sizeof(int));
    if (arr == NULL) {
        printf(stderr, "memory allocation failed\n");
        return 1;
    }

    printf("enter %d elements:\n", n);
    for (int i=0;i<n;i++) {
        if(scanf("%d", &arr[i]) !=1){
        printf(stderr, "invalid input\n");
        free(arr);
        return 1;
        }
    }
    printf("you entered:\n");
    for(int i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }
            free(arr);
            return 0;
        
 } 
