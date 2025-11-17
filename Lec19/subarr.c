#include <stdio.h>
int main(){


/*int arr[]={12,-1,-7,-15,30,16,28};
int n=sizeof(arr)/sizeof(arr[0]);
int k=3;
for(int i=0;i<=n;i++){
    int found=0;
    for(int j=i;j<i+k;j++){
        if(arr[j]<0){
            printf("%d",arr[j]);
            found=1;
            break;
        }
    }
if( found ){
    printf("0");
}
}
return 0;
}*/


int arr[]={8,3,5,2,7,6};
int n=sizeof(arr)/sizeof(arr[0]);
int k=2;
int wsum=0;
int maxsum=0;
for(int i=0;i<k;i++){
    wsum+=arr[i];
}
maxsum=wsum;
for( int i=k;i<n;i++){
    wsum+=arr[i]-arr[i-k];
    if(wsum>maxsum){
        maxsum=wsum;

    }
}
printf("%d",maxsum);

return 0;
}

