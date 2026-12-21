#include <stdio.h>
int power1(int base,int power){
    int result=1;
    for(int i=1;i<=power;i++){
        result *= base ;
    }
    return result;
}
int main(){
    int base,power;
    scanf("%d %d",&base,&power);
    power1(base,power);
    printf("%d",power1(base,power));
}