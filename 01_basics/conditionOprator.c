#include<stdio.h>
int main(){

    int a=0 , b=1 , x = 7 , y = 65 ;

    int res ;
    res = (y >= x) ? b :a;
    printf(" res is %d . \n",res);

    if (res){
        printf("in c programing lan ,True is non-zero. \n ");
    } else 
        printf("in c programing lan ,False is zero. \n");


    return 1;
}