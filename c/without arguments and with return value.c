#include <stdio.h>

int getNumber() { // No arguments, returns a value
    return 435657687980; // Return a constant or computed value
}

int main() {
    int num = getNumber(); // Call the function and store the return value
    printf("The number is: %d\n", num);
    return 0;
}
