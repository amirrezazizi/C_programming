#include<stdio.h>
#include<math.h>
int main(){

    int isprime , i , Num;
    for( Num = 2 ;Num < 1000 ;Num++){

            isprime = 1;
            for( i =2 ;i<=sqrt(Num);i++){
                
                if (Num % i == 0){
                    isprime = 0;
                    break;
                }
            }

            if(isprime)
                 printf("%d is prime.\n ",Num);

    }

    return 0;
}