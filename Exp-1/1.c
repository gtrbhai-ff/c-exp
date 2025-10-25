#include <stdio.h>

int main(){
    for (int i=1; i<6-1; i++){
        for(int j=i; j<6; j++){
            printf(" ");
        }

        for (int k=1; k<=(2*i-1); k++){
            if (k%2!=0){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for (int i=1; i<6; i++){
        for (int j=1; j<=i; j++){
            printf(" ");
        }
        for (int k=i; k<6; k++){
            printf("* ");
        }
        printf("\n");
    }

    return 0; 
}