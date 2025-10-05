//Declare a local variable inside a function and try to access it outside the function. Compare this with accessing the global variable from within the function. 

#include <stdio.h>

int globalNum = 10;

void show() {
    
    int localNum = 5;

    printf("Inside show() function:\n");
    printf("Local variable = %d\n", localNum);
    printf("Global variable = %d\n", globalNum);
}

int main() {
    printf("Inside main() function:\n");
    printf("Global variable = %d\n", globalNum);

    show();

    printf("\nNote: localNum cannot be used here because it exists only inside show() function.\n");

    return 0;
}
