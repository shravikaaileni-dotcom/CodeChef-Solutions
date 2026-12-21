#include <stdio.h>
int factorial(int n){
    if(n==0){
        return 1;
    }
    else{
        int fact= n*factorial(n-1);
        return fact;
    }
}
int main(){
    int n;
    scanf("%d",&n);
    factorial(n);
    printf("%d",factorial(n));
}