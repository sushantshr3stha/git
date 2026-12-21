#include<stdio.h>
int main(){
    int a,b,d;
    printf("enter a and b");
    scanf("%d %d",&a, &b);
    int c = a+b;
    printf("the sum of a and b is: %d",c);
    d = a-b;
    printf("\nthe difference of a and b is: %d",d);
}