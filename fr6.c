#include<stdio.h>

int main(){

    for(int no_of_tables = 1; no_of_tables <= 10; no_of_tables++){

        for(int current_table = 1; current_table <= 10; current_table++){

            printf("%d * %d = %d\t", current_table, no_of_tables, current_table * no_of_tables);

        }

        printf("\n");
    }

    return 0;
}