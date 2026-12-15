#include <stdio.h>

int main() {
    int t,steel,tensile;
    float carbon;
    scanf("%d",&t);
    while(t--){
        scanf(" %d %f %d",&steel,&carbon,&tensile);
        if(steel>50 && carbon<0.7 && tensile>5600){
            printf("10\n");
        }
        else if (steel>50 && carbon<0.7){
            printf("9\n");
        }
        else if (carbon<0.7 && tensile>5600){
            printf("8\n");
        }
        else if (steel>50 && tensile>5600){
            printf("7\n");
        }
        else if(steel>50 || carbon<0.7 || tensile>5600){
            printf("6\n");
        }
        else if(steel<=50 && carbon>=0.7 && tensile<=5600){
            printf("5\n");
        }
    }


}
