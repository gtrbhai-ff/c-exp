#include <stdio.h>

int main(){
    for (int i=1; i<6; i++){
        for (int j=1; j<=i; j++){
            printf(" ");
        }
        int a = 1;
        for (int k=i; k<6; k++){
            printf("%d", a);
            a +=1;
        }
        printf("\n");
    }
    return 0;
}