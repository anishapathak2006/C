#include <stdio.h>
int main () {


/* int arr[5] = {10,20,30,40,50};
    int first = arr[0];
for( int i=0;i<5;i++){
    arr[i]=arr[i+1];
}
arr[4]=first;
for(int k=0;k<5;k++){
    printf("%d",arr[k]);
}
return 0;
}*/

/*int arr[5] = {1,2,3,2,2};
int istrue=1;
for(int i=0;i<5/2;i++)
if(arr[i]!=arr[5-i-1]){
    istrue=0;
}
if(istrue==1){
    printf(" are palindrone");
}
else{
    printf(" are not palindrone");
}}*/


/*int arr[5] = {1,2,3,2,1};
int istrue=1;
for(int i=0;i<5/2;i++)
if(arr[i]!=arr[5-i-1]){
    istrue=0;
}
if(istrue==1){
    printf(" are palindrone");
}
else{
    printf(" are not palindrone");
}}*/


    /* int arr[7]={0,5,-5,3,-4,-5,-7};
     int maxSum= 0;

     for(int i=0;i<6;i++){
             int currSum=0;
         for(int j=i;j<6;j++){
             currSum=currSum+arr[j];
              if(currSum>maxSum){
             maxSum=currSum;
         }
         }
     }
     printf("%d",maxSum);
 }*/


int arr[6]={1,2,3,4,5,6};
    int target=11;
    int s=0;
    int end=5;
    while(s<=end)
    {
        int mid=(s+end)/2;
        if(arr[mid]==target){
            return mid;
           
        }
        else if(arr[mid]<target){
            s=mid+1;

        }else
        {   end=mid-1;
           
        }
        

    }
    return -1;
}

  