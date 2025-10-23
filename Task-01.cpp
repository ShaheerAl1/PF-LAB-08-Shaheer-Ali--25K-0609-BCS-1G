// Task 01
#include<stdio.h>

int main(){

    int  i, j, table;
    printf("Enter Number: ");
    scanf("%d", &table);

    for(i = 1; i <= table; i++){
        for( j = 1; j <= table; j++){
            printf("%4d",i*j);
        }
        printf("\n");
    }

    return 0;
}