#include<stdio.h>

void Hanoi(int n , char source , char via , char destination){
    if(n==1)
        printf("%c --> %c \n",source ,destination);
    else{
        Hanoi(n-1 , source,destination,via);
        printf("%c --> %c \n",source,destination);
        Hanoi(n-1,via,source,destination);
    }
}

int main(){
    Hanoi(4,'A','B','C');
    return 0;
}