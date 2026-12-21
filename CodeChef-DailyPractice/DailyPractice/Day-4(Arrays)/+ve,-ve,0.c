#include <stdio.h>
int main(){
    int n;
    printf("Enter the length of arr:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int count_1=0,count_2=0,count_3=0;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
             count_1 += 1;
        }
        else if(arr[i]<0){
             count_2 +=1;
        }
        else{
             count_3 +=1;
        }
    }
    printf("Positive numbers are %d\n",count_1);
    printf("Negative numbers are %d\n",count_2);
    printf("Zero numbers are %d\n",count_3);

}