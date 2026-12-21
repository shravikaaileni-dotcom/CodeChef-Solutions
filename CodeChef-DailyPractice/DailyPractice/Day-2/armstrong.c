#include <stdio.h>
int main(){
    int num;
    int original;
    
    scanf("%d",&num);
    original=num;
    
    int a=0;
    while(num>0){
        int rem = num%10;
        a = a+rem*rem*rem;
        num = num/10;
    }
    if(original==a){
        printf("Yes");
    }else{
        printf("No");
    }
    
}