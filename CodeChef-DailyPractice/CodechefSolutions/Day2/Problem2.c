#include <stdio.h>

int main() {
	int t,num;
	scanf("%d",&t);
	while(t--){
	    scanf("%d",&num);
	    int sum=0;
	    while(num>0){
	        int a = num%10;
	        sum += a;
	        num=num/10;
	 
	    }
	    printf("%d\n",sum);
	}
	
}
