#include <stdio.h>
int main(){
    int n,k;
    printf("Enter lenth of arr:");
    scanf("%d",&n);
    printf("Enter lenth of arr1:");
    scanf("%d",&k);
    int arr[n];
    int arr1[k];  
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);

    }
    for(int i=0;i<n;i++){
        arr1[i]=arr[i];
    }
    for (int i=0;i<n;i++){
        printf("%d ",arr1[i]);

    }
    

}