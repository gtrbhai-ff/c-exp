// #include <stdio.h>

// int main(){
//     for (int i=1; i<6-1; i++){

//         for (int j=i; j<6; j++){
//             printf(" ");
//         }
//         for (int k=1; k<=i; k++){
//             printf("* ");
//         }
//         printf("\n");
//     }

//     for (int i=1; i<6; i++){

//         for (int j=1; j<=i; j++){
//             printf(" ");
//         }
//         for (int k=i; k<6; k++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main(){
//     for (int i=1; i<6; i++){
//       for(int j=1;j<=i; j++){
//         printf("%d", j);
//       }
//       printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main(){
//     for ( int i=1;i<6-1;i++){
//         for(int j=1;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     for ( int i=1;i<6;i++){
//         for(int j=i;j<6;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main(){
//     for (int i=1; i<6; i++){
//         char a[5] = {'A', 'B', 'C', 'D', 'E'};
//         for (int j=1; j<=i; j++){
//             printf("%c", a[i-1]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


#include <stdio.h>

int main(){
    for (int i=1; i<6; i++){
        for (int j=i; j<6; j++){
            printf(" ");
        }
        int a = 65;
        for(int k=1; k<=(2*i-1); k++){
            printf("%c", a);
            a+=1;
        }
        printf("\n");
    }
    return 0;
}