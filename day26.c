Question 26
Write a program to print numbers from 1 to n.
C Program:
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++) printf("%d ",i);
    return 0;
}
