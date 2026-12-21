#include <stdio.h>
int swap(int a,int b){
    int c;
    c=b;
    b=a;
    a=c;
    printf("%d\n",a);
    printf("%d\n",b);

    
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    swap(a,b);
    
}