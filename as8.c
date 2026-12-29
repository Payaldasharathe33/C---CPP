#include<stdio.h>

int main(){

    int line = 1;
    while( line<= 5){

        if ( line == 1 || line == 5){
            int complete_star = 1;

                while(complete_star <= 5){

                    printf("* ");
                    complete_star++; 
                }
                printf("\n");
                line++;
        }

        else{ 

            while( line <= 4 ){

                int a = 1;
                while( a<= 5){

                    if (a==1 || a==5)
                        printf("* ");

                    else 
                        printf("  ");
                        
                    a++;
                }
                line++;
                printf("\n");

            }
        }

    }

    
return(0);
}