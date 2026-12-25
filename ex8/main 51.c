/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int var[5] = {1, 10, 100, 1000, 10000};
    int* ip = NULL;
    ip = var;
    printf("%p\n", var);
    printf("%p\n", &var[0]);
    printf("%p\n", &var);
    printf("%p\n", ip);
    return 0;
}
