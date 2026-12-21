#include <stdio.h>

int main() {
	int t,num;
	scanf("%d",&t);
	while(t--){
	    scanf("%d",&num);
	    int reverse=0;
	    while(num>0){
	        int a = num%10;
	        reverse=reverse*10 + a;
	        num = num/10;
	    }
	    printf("%d\n",reverse);
	}
	
	

}

