#include <stdio.h>
int main() {
    int arr[5];
    printf("Before \n");
    arr[4] = 10; 
    arr[5] = 11; // out-of-bounds write
    printf("After \n");
    return 0;
}

