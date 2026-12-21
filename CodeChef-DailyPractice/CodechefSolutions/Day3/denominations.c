#include <stdio.h>

int main() {
	int t,n;

	scanf("%d",&t);
	while(t--){
	    scanf("%d",&n);
	    int notes = 0;
	    notes = notes + n/100;
	    n=n%100;
	    notes = notes + n/50;
	    n=n%50;
	    notes = notes + n/10;
	    n=n%10;
	    notes = notes + n/5;
	    n=n%5;
	    notes = notes + n/2;
	    n=n%2;
	    notes = notes + n/1;
	    n=n%1;
	    printf("%d\n",notes);
	    
	    
	}
	

}

