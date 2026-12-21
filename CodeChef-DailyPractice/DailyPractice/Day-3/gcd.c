#include <stdio.h>
int gcd(int a,int b){
    while( b!=0){
        int temp=b;
        int rem= a%b;
        b=rem;
        a=temp;
    }
    return a;

    
}
int main(){
    int a, b;
    scanf("%d %d",&a,&b);
    gcd(a,b);
    printf("%d",gcd(a,b));
}