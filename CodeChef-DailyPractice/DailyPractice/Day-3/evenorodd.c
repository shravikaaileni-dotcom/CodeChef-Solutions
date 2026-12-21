#include <stdio.h>
int iseven(int num){
    if( num % 2==0){
        return 1;
    }
    else{
        return 0;
    }

    
}
int main(){
    int num;
    scanf("%d",&num);
    iseven(num);
    printf("%d",iseven(num));
    
}