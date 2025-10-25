#include <stdio.h>

int main(){
    
    for (int i=1; i<6; i++){
        for (int j=i; j<6; j++){
            printf(" ");
        }
        int a = 65;
        for (int k=1; k<=(2*i-1); k++){
            printf("%c", a);
            a+=1;
        }
        printf("\n");
    }
    
    return 0;
}