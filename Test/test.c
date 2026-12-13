#include<stdio.h>

int main(){

    int a;
    float b;
    printf("Input a and b : ");
    scanf("%d%f",&a,&b);
    printf("a : %d\t b : %f \n",a,b);
    printf(" address is : %p \n",&a);
    printf(" address is : %p \n",&b);

    // float f1 = 24.87;
    // printf("hello c language !!");
    // printf("hello c compiler and wierdo ui,ux ha ha ha \n");
    // printf("%d is %c in c and it \'s fun \n",'L' , 76);
    // printf("\n %f ==> is float and this is too : %2.2f ",f1,f1);
    return 1;


}