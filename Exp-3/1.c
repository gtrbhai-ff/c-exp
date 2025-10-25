#include <stdio.h>

int fac(int a);

int main(){
    printf("%d\n",fac(5));
    return 0;
}

int fac(int a){
    if (a<=1){
        return 1;
    }
    else{
        return a * fac(a-1);
    }
    return 0;
}