#include<stdio.h>

int main(){

    int no_of_tables = 1;
    while(no_of_tables <= 10){



       
        for ( int current_table = 1;current_table <=10;current_table ++){



            printf("%d*%d = %d\n",no_of_tables,current_table,current_table*no_of_tables);

            current_table ++;
        }
       printf("\n\n");
       no_of_tables ++;

    }

    return(0);
}