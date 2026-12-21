#include <stdio.h>
int main(){
    int p,t;
    float r;
    scanf("%d %d %f",&p,&t,&r);
    float simpleinterest;
    simpleinterest = (p*t*r)/100 ;
    printf("%.2f",simpleinterest);

}