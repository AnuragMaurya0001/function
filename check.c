//No return type with no parameter

#include<stdio.h>

void check(){
    int a;
    
    printf("Enter the value: ");
    scanf("%d",&a);

     if(a==0){
        printf("Zero");
    }
    else if(a%2==0){
        printf("Even");
    }
    else if(a%2==1){
        printf("Odd");
    }
    else{
        printf("Out of coverage");
    }
}
int main(){
    check();
    return 0;
}