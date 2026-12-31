#include<stdio.h>

int main(){

    int A = 4;

    for(int a = 4; a >= 1; a--){

        printf("\n");

        for(int b = 1; b <= a; b++){
            printf(" ");
        }

        for(int c = 1; c <= (A-a); c++){
            printf("* ");
        }
    }

    int D = A-1;

    for(int d = D; d >= 1; d--){

        printf("\n");
        printf(" ");

        for(int e = 1; e <= (D-d); e++){
            printf(" ");
        }

        for(int f = 1; f <= d; f++){
            printf("* ");
        }
    }

    return(0);
}