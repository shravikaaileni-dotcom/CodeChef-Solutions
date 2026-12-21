#include <stdio.h>
int swap(int *arr, int n,int *sum,float *avg){
   
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    *sum=0;
    for(int i=0;i<n;i++){
        *sum += arr[i];
    }
    *avg=(float)*sum /(n);
    

}
int main(){
    int n,sum;
    float avg;
    scanf("%d",&n);
    int arr[n];
    swap(arr,n,&sum,&avg);
    printf("%d\n",sum);
    printf("%f\n",avg);

}