#include <stdio.h>
      
   /*int Bisearch(int arr[5]){
     int s=0;
     int end=4;
     int t=3;
     while (s<=end)
     {
       int mid=(s+end)/2;
       if(arr[mid]==t){
         return mid;
       }else if(arr[mid]<t){
         s=mid+1;
       }else
       {
         end=mid-1;
      }
      
     }
     return -1;
    
   }
int main(){
     int arr[5]={1,2,3,4,5};
    int data=  Bisearch(arr);
    printf("%d",data);

 }*/


  

/*void BubbleSort(int arr[5]){
    int n= 5;
      sizeof(arr)/sizeof(int);
    for(int i=0;i<n-1;i++){
     for(int j=0;j<n-1-i;j++){
         if(arr[j]>arr[j+1]){
             int temp=arr[j];
             arr[j]=arr[j+1];
             arr[j+1]=temp;
         }
     }
    }

    for(int k=0;k<n;k++){
     printf("%d",arr[k]);
    }

  }

 int main(){
     int  arr[5]={3,1,2,4,5};
     BubbleSort(arr);
return 0;
 }*/






/* int sum(int *a,int *b){
     *a=20;
     *b=10;
            int s=(*a)+(*b);
     return s;

 }
 int main(){
     int a=5;
     int b=10;
   int data=    sum(&a,&b);
   printf("%d\n",data);
   printf("%d\n",a+b);

 int x=5;
  int *c=&x;

        printf("%d\n",x);
        printf("%d\n",&x);
        printf("%d\n",c);
        printf("%d\n",*c);
return 0;

 }*/



/* int sum(int *x,int *y){
    *x=50;
    *y=50;
     int c=(*x)+(*y);
     return c;
 }

void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
    printf("%d %d\n" ,*x,*y);

 }

int main(){
  int a= 10;
  int b=20;
  int c = sum(&a,&b);
  printf("sum = %d\n",c);
  swap(&a,&b);
  return 0;

}*/

/*int main(){

     int n =-1;
     for(int i=2;i<n;i++){
         if(n%i==0){
             printf("not prime");
             break;
         }
         else{
             printf("prime");
             break;
       }
      }
       return 0;
     
    }*/


/*
int main(){
int a[5]={1,-3,8,4,-11};
  int maxsum=0;
  for(int i=0;i<5;i++)
  { int currentsum=0;
  for(int j=i;j<5;j++)
  { currentsum=currentsum+a[j];
    if(currentsum>maxsum)
     maxsum=currentsum;
  }
 
 
  } 
  printf("%d",maxsum);
}*/
    
/*int main(){
int arr[4]={1,2,3,4};
     int *p=arr;
     printf("%d",*(p+2));
     for(int i=0;i<4;i++){
         printf("%d",*(p+i));
     }

    }*/

/* int main(){
    int arr1[5]={1,2,3,4,5};
    int arr2[5]={1,2,3,4,5};
    int *p1=arr1;
    int *p2=arr2;
    int flag=1;
    for(int i=0;i<5;i++){
        if(*(p1+i)!= *(p2+i)){
            flag=0;
          break;
         }
     }
     if(flag==1){
        
    printf("equal"); 
  }
return 0;
 }*/
  
 int main(){
 int arr[5]={1,25,67,45,6};
     int *p=arr;
     printf("%d",*(p));
     printf("%d",*(p+1));
     printf("%d",*(p+2));
 }