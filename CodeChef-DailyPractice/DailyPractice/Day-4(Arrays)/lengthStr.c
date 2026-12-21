#include <stdio.h>
#include <string.h>
int main(){
    char name[100];
    fgets(name,sizeof(name),stdin);
    int count=0;
    for( int i=0;name[i] != '\0';i++){
        
        
            count +=1;
        

    }
    printf("Size of array is %d",count);
}
    