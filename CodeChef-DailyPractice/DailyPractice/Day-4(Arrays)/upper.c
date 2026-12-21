#include <stdio.h>
int main(){
    
    char arr[100];
    fgets(arr,sizeof(arr),stdin);
    for(int i=0;i<100-1;i++){
        if(arr[i]>='a'&& arr[i]<='z'){
            arr[i] = arr[i] -32;
        }
    }
    printf("%s",arr);
}