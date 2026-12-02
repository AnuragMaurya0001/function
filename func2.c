// with return type without parameter

#include<stdio.h>

int cal(){
    int x=10;
    int y=5;
    int z=x*y;
    return z;
}

int main(){
    int result =cal();
    printf("%d",result);
    return 0;
}