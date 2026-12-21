#include <stdio.h>
int main(){
    int marks;
    
    scanf("%d",&marks);
    if( marks>=90){
        printf("A");
    }
    else if(marks>=75 && marks<=85){
        printf("B");
    }
    else if(marks>=60 && marks<=74){
        printf("C");
    }
    else if(marks>=40 && marks<=59){
        printf("D");
    }
    else {
        printf("F");
    }


}