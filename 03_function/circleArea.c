#include<stdio.h>

float AreaCircle(int r,float pi){
    return r*r*pi;
}
int main(){
    int r;
    float pi;
    printf("Enter radious of Circle : \n");
    scanf("%d",&r);
    printf("Enter pi : \n");
    scanf("%f",&pi);

    printf("Result is %f .",AreaCircle(r,pi));


    return 0;
}