Question 36
Write a program to find the HCF (GCD) of two numbers.
C Program:
#include <stdio.h>
int main() {
    int a,b,t;
    scanf("%d%d",&a,&b);
    while(b) {
        t=a%b;
        a=b;
        b=t;
    }
    printf("HCF=%d",a<0?-a:a);
    return 0;
}
