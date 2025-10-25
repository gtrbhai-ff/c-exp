// #include <stdio.h>

// int main(){

//     int temp;
//     int a[8] = {-5, 11, -9, 23, 15, -7, 45, -3};
//     int negidx = 0;
    
//     for (int i=0; i<8; i++){
//         if (a[i] < 0){
//             int temp = a[i];
//             a[i] = a[negidx];
//             a[negidx] = temp;
//             negidx++;
//         }
//     }
//     negidx+=1;

//     for (int i=0; i<8; i++){
//         printf("%d, ", a[i]);
//     }
//     printf("\n");

//     return 0;
// }



#include <stdio.h>

int main(){

    int a[8] = {-5, 11, -9, 23, 15, -7, 45, -3};
    int temp[8];
    int i, j = 0;
    
    // copy all negative elements
    for (int i=0; i<8; i++){
        if (a[i] < 0){
            temp[j++] = a[i];
        }
    }

    // copy all positive elements
    for (int i=0; i<8; i++){
        if (a[i] >= 0){
            temp[j++] = a[i];
        }
    }

    // copy back to orginal array - a
    for (int i=0; i<8; i++){
        a[i] = temp[i];
    }


    for (int i=0; i<8; i++){
        printf("%d, ", a[i]);
    }
    printf("\n");

    return 0;
}