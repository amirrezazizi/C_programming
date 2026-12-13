#include<stdio.h>

int main(){
    int n ;
    printf("enter a number : \n");
    scanf("%d",&n);
    switch (n){
        case 1:
        case 2:
        case 3:
            printf("less than 4 . \n");
            break;
        case 11:
        case 12:
        case 13:
            printf("More than 10 . \n");
            break;
        default:
            printf("something else . \n");
            break;
    }


    return 1;
}