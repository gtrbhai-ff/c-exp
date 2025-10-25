#include <stdio.h>

int pbv(int a, int b);
int pbp(int a, int b);

int main(){
    pbv(5, 10);
    return 0;
}

int pbv(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf("After swap : %d , %d\n", a, b);
}
