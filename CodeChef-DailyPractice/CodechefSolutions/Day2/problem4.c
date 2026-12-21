#include <stdio.h>

int main() {
    int num;
    scanf("%d",&num);
    int original=num;
    int count=0;
    if(num==0){
        count=1;
    }
    while(num>0){
        
        num = num /10;
        count += 1;
    }
    if(count==1){
        printf("1");
    }
    else if(count==2){
        printf("2");
    }
    else if(count==3){
        printf("3");
    }
    else{
        printf("More than 3 digits");
    }
    
	// your code goes here

}

