#include <stdio.h>
int main() {
   /* int arr[5] = {1,2,3,4,5,6};
   int  k=3;
    int n=   sizeof(arr)/sizeof(arr[0]);
int windowsum=0;
for( int i=0;i<k;i++){
    int arr[5] = {1,2,3,4,5,6};
    windowsum = windowsum + arr[i];
}
int maxsum = windowsum;
for(int j=k;j<n;j++){
    windowsum = windowsum + arr[j]- arr[j-k];
    if(windowsum>maxsum){
        maxsum = windowsum;
    }
}
printf("%d",maxsum);
 return 0;
}*/

/*int arr[7]={1,3,5,7,9,2,4};
int k=3;
 int n=   sizeof(arr)/sizeof(arr[0]);

int maxSum=0;

     for(int i=0;i<n-k;i++){
            int arr[7]={1,2,3,5,6,5,4};
         int currSum=0;
         for(int j=i;j<i+k;j++){
             currSum=currSum+arr[j];
         }
         if(currSum>maxSum){
             maxSum=currSum;
         }
     }
     printf("%d",maxSum);
     return 0;
    }*/

   /* int arr[5]={1,2,3,4,8};
    int target=5;

 int n=   sizeof(arr)/sizeof(arr[0]);



     for(int i=0;i<5;i++){
         for(int j=i+1;j<5;j++){
             if(arr[i] +arr[j]==target){

             }
         }
     }
     for(int i=0;i<5;i++){
         if(arr[i]==target){
             printf("%d",i);
             break;
         }
     }
return 0;
    }*/



  int arr[7]={-1,2,4,5,4,3,7};
   int n=   sizeof(arr)/sizeof(arr[0]);
int k=3;
int wsum=0;
     for( int i=0;i<k;i++){
         wSum=wSum+arr[i];
     }
     int maxSum=wSum;
     for( int j=k;j<n;j++){
         wSum=wSum+arr[j]-arr[j-k];
         if(wSum>maxSum){
             maxSum=wSum;
         }
    }
printf("max sum");
    return 0;
}