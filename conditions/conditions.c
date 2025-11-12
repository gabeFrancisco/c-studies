#include <stdio.h>

int main(void){
    int value = 7;

    if(value > 3){
        printf("Greater than 3!\n");
    }
    else if(value == 3){
        printf("Equal to 3!\n");
    }
    else{
        printf("Lower than 3!\n");
    }
}
