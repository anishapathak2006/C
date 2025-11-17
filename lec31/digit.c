#include <stdio.h>
/*int palindrome(int arr[],int i,int j){
    if(i>=j){
        return 1;

    }
    if(arr[i]!=arr[j]){
        return 0;
        return palindrome(arr,i+1,j-1);

    }}
   int main(){
    int arr[3]={2,6,2};
    int n=3;
    int i=0;
    int j=n-1;
int data= palindrome(arr,i,j);
printf("%d",data);
return 0;
}*/

/*int binarysearch(int arr[],int i,int j,int t){
    if(i>=j){
        return -1;

    }
int mid=(i+j)/2;
if (arr[mid]==t){
    return mid;

}else if(arr[mid]>t){
    return binarysearch(arr,i,mid-1,t);
}else{
    return binarysearch(arr,mid-1,j,t);


}
}
int main(){
    int arr[]={1,2,3,4,5};
    int i=0;
    int j=4;
     int 
     mid=(i+j)/2;

    int t=3;
    int data=binarysearch(arr,i,j,t);
    printf("%d",data);
   
return 0;
    
    }
    */

    int sorted(int arr[],int n){
        if (n==0 || n==1){
            return 0;
        }
        if(arr[0]>arr[1]){
            return 0;
        }
        return sorted(arr+1,n-1);
    }
    