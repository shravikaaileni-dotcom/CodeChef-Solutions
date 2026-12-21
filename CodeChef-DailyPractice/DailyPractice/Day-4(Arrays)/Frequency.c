#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for ( int i =0; i<n;i++){
        scanf("%d",&arr[i]);
    }
    int k;
    printf("Enter the frequency of  number you want");
    scanf("%d",&k);
    int count = 0;
    for(int i=0;i<n;i++){
        if(arr[i]==k){
            count+=1;
        }
    }
    printf("%d appears %d times",k,count);
}