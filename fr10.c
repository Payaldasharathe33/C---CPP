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

    return(0);
}






   