// Declare a static local variable inside a function. Observe how its value persists across function calls.

#include <stdio.h>

void counter() {
    static int count = 0; 
    count++;
    printf("Function called %d times\n", count);
}

int main() {
    counter();  // Prints: 1
    counter();  // Prints: 2
    counter();  // Prints: 3
    return 0;
}
