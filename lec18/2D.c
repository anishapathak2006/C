#include <stdio.h>

/* int main()
 {
     int arr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

     int top = 0, bot = 2;
     int left = 0, right = 2;

    while (top <= bot && left <= right)
    {
         for (int i = left; i <= right; i++)
             printf("%d ", arr[top][i]);
         top++;

         for (int i = top; i <= bot; i++)
           printf("%d ", arr[i][right]);
         right--;
if(top<=bot){
         for (int i = right; i >= left; i--)
            printf("%d ", arr[bot][i]);
         bot--;
}
if (left<=right){
         for (int i = bot; i >= top; i--)
             printf("%d ", arr[i][left]);
         left++;
     }
    }
     return 0;
 }*/



int main(){

    int arr[5]={1,-4,6,9,3};
    int k=3;
    int wSum=0;
    for(int i=0;i<k;i++){
        wSum+=arr[i];
    }
    int maxSum=wSum;
    for(int i=k;i<5;i++){
        wSum=wSum+arr[i]-arr[i-k];
        if(wSum>maxSum){
            maxSum=wSum;
        }
    }
//printf("maxsum is %d\n",maxsum);
return 0;
}

/*int main(){
 int arr[2][2]={{1,2},{3,4}};
     int arr1[4];
     int k=0;
     for(int i=0;i<2;i++){
         for(int j=0;j<2;j++){
              arr1[k]=    arr[i][j];
              k++;
         }
     }
     for(int i=0;i<4;i++){
         printf("%d",arr1[i]);
     }
    }*/

/*int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
     for(int i =0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==0 || i==2){
                printf("%d ",arr[i][j]);
            }else if( j==i){
                 printf("%d  ",arr[i][j]);
             }
             else 
             {
                printf(" ");
             }
            
         }
         printf("\n");
     }
    }*/


/*int arr[3][3]={{3,2,1},{6,5,4},{9,8,7} };
    int arr1[9];
    
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){

   if(i==j){
    printf("%d ",arr[i][j]);
   }
        }
    }
    for(int i=0;i<3;i++){
          int sum=0;

        for(int j=0;j<3;j++){
             sum=sum+arr[j][i];
        }
       printf("%d ",sum);
     }
}*/

