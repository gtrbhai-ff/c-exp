#include <stdio.h>

int main(){
    float a;
    float b;
    char c;
    float result;

    printf("+. Addtion\n");
    printf("-. Subtraction\n");
    printf("*. Multiplication\n");
    printf("/. Division\n");
    printf("Enter your choice (1-4) :");
    scanf("%c", &c);

    printf("Enter a number1 : ");
    scanf("%f", &a);
    printf("Enter a number2 : ");
    scanf("%f", &b);

    switch (c){
        case '+':
            result = a+b;
            printf("Result : %f\n", result);
            break;
        case '-':
            result = a-b;
            printf("Result : %f\n", result);
            break;
        case '*':
            result = a*b;
            printf("Result : %f\n", result);
            break;
        case '/':
        if (b!=0){
            result = a/b;
            printf("Result : %f\n", result);
            break;
        }else{
            printf("Zero Division Error\n");
            break;
        }
        default:
            printf("Error\n");
    }
    return 0;
}