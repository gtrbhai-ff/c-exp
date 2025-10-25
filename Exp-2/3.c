#include <stdio.h>

int main(){

    int a[9] = {3, 65, 3, 45, 6, 3, 54, 3, 7};
    int k = 3;
    int occur = 0;

    for (int i=0; i<9; i++){
        if (a[i] == k){
            occur += 1;
        }
        // printf("%d, ", a[i]);
    }

    printf("Occurence of %d is '%d'\n", k, occur);

    return 0;
}