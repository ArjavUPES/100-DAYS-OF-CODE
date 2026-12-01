Question 46
Write a program to print the following pattern:
*****
*****
*****
*****
*****
C Program:
#include <stdio.h>
int main() {
    for(int i=0;i<5;i++) {
        for(int j=0;j<5;j++)putchar('*');
        putchar('\n');
    }
    return 0;
}
