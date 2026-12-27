#include<stdio.h>

int main(){
    int A = 4;
    int a = 1;

    while(a <= A){
        printf("\n");

        int b = 1;
        while(b <= a){
            printf(" ");
            b++;
        }

        int c = 1;
        while(c <= (A-a)){
            printf("* ");
            c++;
        }

        a++;
    }

    return(0);
}