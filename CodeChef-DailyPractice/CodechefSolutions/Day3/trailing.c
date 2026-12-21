#include <stdio.h>

int main() {
   int n,t;
   scanf("%d",&t);
   
   while(t--){
       scanf("%d",&n);
       int sum =0;
   while(n>=5){
       int a= n/5;
       sum=sum+a;
       n=n/5;
       
   }
       printf("%d\n",sum);
   }
    
    
	
}

 