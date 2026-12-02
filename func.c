//No return type with no parameter

#include<stdio.h>

void cal(){
    int a;
    printf("Enter the values: ");
    scanf("%d",&a);
    int cube=a*a*a;
    printf(" Cube of Number is: %d",cube);

}
int main(){
    cal();
return 0;
}

