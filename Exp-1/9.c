#include <stdio.h>

int main(){
    
    for (int i=1; i<6; i++){
        for (int j=i; j<6; j++){
            printf(" ");
        }
        for (int k=1; k<=(2*i-1); k++){
            printf("%d", k);
        }
        printf("\n");
    }

    for (int i=1; i<6; i++){
        for (int j=1; j<=i+1; j++){
            printf(" ");
        }
        int a = 1;
        for (int k=(2*i-1); k<=7; k++){
            printf("%d", a);
            a+=1;
        }
        printf("\n");
    }
    
    
    return 0;
}