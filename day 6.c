Question 6
Write a program to swap two numbers using a third variable.
C Program:
#include <stdio.h>
int main() {
    int a,b,t;
    scanf("%d%d",&a,&b);
    t=a;
    a=b;
    b=t;
    printf("After swap: %d %d",a,b);
    return 0;
}
