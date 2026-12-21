#include <stdio.h>

int main() {
	int t;
	scanf("%d",&t);
	while(t--){
	    int A,X,B,Y;
	    scanf("%d %d %d %d",&A,&X,&B,&Y);
	    float speed_A = (float)A / X;
	    float speed_B = (float)B / Y;
	    if( speed_A>speed_B){
	        printf("Alice\n");
	    }
	    else if(speed_A<speed_B){
	        printf("Bob\n");
	    }
	    else{
	        printf("Equal\n");
	    }
	}

}

