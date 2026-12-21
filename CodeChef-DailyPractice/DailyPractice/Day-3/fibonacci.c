#include <stdio.h>
void fibonacci(int n){
    int a,b,c,temp;
    scanf("%d %d",&a,&b);
    printf("%d %d ",a,b);

    for(int i=1;i<= (n-2);i++){
    temp=b;
    c=a+b;
    printf("%d ",c);
    b=c;
    a=temp;
    }
}
int main(){
    int a, b,c,temp,n;
    scanf("%d",&n);
    fibonacci(n);
    
    

}