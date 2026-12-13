#include<stdio.h>
#include<math.h>

int main(){
    int p , isprime = 1 , i=2;
    printf("enter number : \n");
    scanf("%d",&p);
    while(isprime && i<=ceil(sqrt(p))){
        if(p % i == 0){
            isprime = 0;
        }
        i++;
    }
    if(isprime){
        printf("%d is Prime .",p);
    } else printf("%d is not Prime !!\n" ,p);

    return 0;
}