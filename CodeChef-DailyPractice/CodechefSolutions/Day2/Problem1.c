#include <stdio.h>

int main() {
	int num;
	int t;
	scanf("%d",&t);
	
	while(t--){
	    scanf("%d",&num);
	    int last_digit=num%10;
	    while(num>=10){
	    num=num/10;
	    }
    	int first_digit=num;
	    int summation=last_digit+first_digit;
	    printf("%d\n",summation);
	}
}

