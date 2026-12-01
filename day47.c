Question 47
Write a program to print the following pattern:
*
**
***
****
*****
C Program:
#include <stdio.h>
int main() {
    for(int i=1;i<=5;i++) {
        for(int j=0;j<i;j++)putchar('*');
        putchar('\n');
    }
    return 0;
}
