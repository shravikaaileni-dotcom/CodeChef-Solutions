#include <stdio.h>
int main(){
    char name[100];
    fgets(name,sizeof(name),stdin);
    int Vowels=0;
    int Consonants=0;
    for (int i=0;name[i] != '\0';i++){
        if(name[i]=='a'|| name[i]=='A'|| name[i]=='e'|| name[i]=='E'|| name[i]=='I'|| name[i]=='i'||name[i]=='O'||name[i]=='o'||name[i]=='u'||name[i]=='U'){
            Vowels += 1;
        }
        else if (name[i]>='a'&& name[i]<='z' || name[i]>='A' && name[i]<='Z'){
                Consonants+=1;
        }
    }
    printf("%d\n",Vowels);
    printf("%d\n",Consonants);
}
