#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,delta;
    float x1 = 0 , x2 = 0 ;

    printf("enter value of a , b , c in Equation : \n");
    scanf("%f%f%f",&a ,&b,&c);
    if (a!=0){
        delta = b*b - 4*a*c;
        if (delta >= 0){
            x1 = (-b + sqrtf(delta))/(2*a);
            x2 = (-b - sqrtf(delta))/(2*a);
            printf("x1 = %f , x2 = %f \n",x1,x2);
        } else printf("No Real solution! \n");



    }else printf("a should be Greater than 0 .!!!! \n .\n .\n");

    return 0;
}