#include <stdio.h>

int main() {
    int t;
    long long N,K;
    scanf("%d",&t);
    while(t--){
    scanf("%lld %lld",&N,&K);
    if(K==0){
        printf("0 %lld\n", N);
    }
    else{
    long long per_each = N/K;
    long long remaining = N%K;
    printf("%lld %lld\n",per_each,remaining);
    }
    }
	// your code goes here

}

