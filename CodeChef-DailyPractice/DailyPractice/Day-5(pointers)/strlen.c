#include <stdio.h>
int string( char *str){
    fgets((char*)str,sizeof(*str),stdin);
    int count =0;
    for(int i=0;  str[i] != '\0';i++){
        count += 1;  
    }
    return count;
   
    
    

}
int main(){
    char str[100];
    string(str);
    printf("%d",string(str));
    
}