#include <stdio.h>
int main(){
    int a,b;
    char ope;
    scanf("%d %d %c",&a,&b,&ope);
    switch(ope){
        case '+':
        printf("%d",a+b);
        break;
        case '-':
        printf("%d",a-b);
        break;
        case '/':
        if(b != 0){
        printf("%d",a/b);
        }
        else{
            printf("Division by zero is not allowed");
        }
        break;
        case '*':
        printf("%d",a*b);
        break;
        default:
        printf("Invalid Operator");

        
    }
    
}