#include <stdio.h>

int main() {
    int t,n,k;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&n,&k);
        int h[n+1];
        for(int i=0;i<n;i++){
            scanf("%d",&h[i]);
        }
        int shoot=0;
        for(int i=0;i<n;i++){
            if(h[i]>k){
            shoot += 1;
    }
            
    }
    
    printf("%d\n",shoot);

    }
}

