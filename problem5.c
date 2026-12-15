#include <stdio.h>

int main() {
    int t,ang1,ang2,ang3;
    int sum;
    scanf("%d",&t);
    while(t--){
        scanf(" %d %d %d",&ang1,&ang2,&ang3);
        sum=ang1+ang2+ang3;
        if(sum==180){
            printf("YES\n");
        }
        else if(sum!=180){
            printf("NO\n");
        }
        
    }
	
}

