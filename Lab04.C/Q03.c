//Declare variables within different code blocks (enclosed by curly braces) and test their accessibility within and outside those blocks.

#include <stdio.h>

int main() {
    {
        int a = 100; 
        printf("Inside block: a = %d\n", a);
    }

    int b = 200; 
    printf("Outside block: b = %d\n", b);

    {
        printf("Inside another block: b = %d\n", b); 
    }

    return 0;
}
