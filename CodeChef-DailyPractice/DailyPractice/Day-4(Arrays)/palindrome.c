#include <stdio.h>
#include <string.h>
int main(){
    int n;
    scanf("%d",&n);
    char arr[n];
    char arr1[n];
    for(int i=0;i<n;i++){
        scanf("%c",&arr[i]);

    }
    for(int i=0;i<n;i++){
        arr1[i]=arr[n-1-i];
    }
    int result=strcmp(arr,arr1);
    if( result==0){
        printf("Palindrome");
    }
    else{
        printf("Not a palindrome");
    }

    
    
    
}