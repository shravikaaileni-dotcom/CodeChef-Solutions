#include <stdio.h>

int main() {
    int salary;
    float gross_salary;
    int t;
    scanf(" %d",&t);
    while(t--){
        scanf(" %d",&salary);
        if(salary<1500){
            float HRA=0.1*salary;
            float DA=0.9*salary;
            gross_salary=salary+HRA+DA;
            printf(" %.2f",gross_salary);
        }
        else if(salary>=1500){
            float HRA=500;
            float DA=0.98*salary;
            gross_salary=salary+HRA+DA;
            printf(" %.2f",gross_salary);
            
        }
    }	
}
