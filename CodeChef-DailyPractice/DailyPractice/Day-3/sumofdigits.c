#include <stdio.h>
int sumofdigits(int num){
    int sum =0;
    while(num>0){
        int rem = num%10;
        sum += rem;
        num = num/10;
    }
    return sum;

    
}
int main(){
    int num;
    scanf("%d",&num);
    sumofdigits(num);
    printf("%d",sumofdigits(num));
}