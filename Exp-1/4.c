#include <stdio.h>

int main(){
    
    for (int i=1; i<6; i++){
        for (int j=1; j<=i; j++){
            printf(" ");
        }
        int b = 0;
        char a[5] = {'A', 'B', 'C', 'D', 'E'};
        for (int k=i; k<6; k++){
            printf("%c", a[b]);
            b+=1;
        }
        printf("\n");
    }
    return 0;
}