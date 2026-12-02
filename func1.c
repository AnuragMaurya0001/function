//No return type & with parameter list

#include<stdio.h>

void cal(int x){
    int cube = x*x*x;
    printf("cube fo no. is: %d\n",cube);
}

int main(){
    cal(3);
    return 0;
}