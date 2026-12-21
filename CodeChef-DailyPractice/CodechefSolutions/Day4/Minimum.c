#include <stdio.h>

int main() {
	int t;
	scanf("%d",&t);
	while(t--){
	    int x;
	    scanf("%d",&x);
	    int coins = 0;
	    int rem;
	    coins += x/10;
	    rem = x%10;
	    coins += rem/5;
	    rem = rem % 5;
	    if( rem == 0){
	        printf("%d\n",coins);
	    }
	    else{
	        printf("-1\n");
	    }
	}
}