#include <stdio.h>

int main(){
    
    for (int i=1; i<6; i++){
        for (int j=i; j<6; j++){
            printf(" ");
        }
        for (int k=1; k<=(2*i-1); k++){
            printf("*");
        }
        printf("\n");
    }

    for (int i=1; i<6; i++){
        for (int j=1; j<=i+1; j++){
            printf(" ");
        }
        for (int k=(2*i-1); k<=7; k++){
            printf("*");
        }
        printf("\n");
    }
    
    
    return 0;
}