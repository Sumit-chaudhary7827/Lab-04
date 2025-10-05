//Declare a global variable outside all functions and use it inside various functions to understand its accessibility. 

#include <stdio.h>

int number = 10;

void showValue() {
    printf("Inside showValue() function, number = %d\n", number);
}

void changeValue() {
    number = number + 5;  
    printf("Inside changeValue() function, number = %d\n", number);
}

void showAfterChange() {
    printf("Inside showAfterChange() function, number = %d\n", number);
}

int main() {
    printf("Initial value of number = %d\n", number);

    showValue();
    changeValue();
    showAfterChange();

    return 0;
}
