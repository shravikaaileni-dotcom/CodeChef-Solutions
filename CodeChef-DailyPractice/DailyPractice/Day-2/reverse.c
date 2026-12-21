#include <stdio.h>
int main(){
    int num;
    
    scanf("%d",&num);
    int a=0;
    while(num>0){
        int rem = num%10;
        a = a*10+rem;
        num = num/10;
    }
    printf("%d",a);

}