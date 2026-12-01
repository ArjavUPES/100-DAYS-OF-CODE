Question 11
Write a program to input an integer and check whether it is even or odd using if–else.
C Program:
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    printf("%s",n%2==0?"Even":"Odd");
    return 0;
}
