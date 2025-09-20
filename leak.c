#include <stdlib.h>
int main() {
    char *p;
    p=malloc(100); // memory leak
//    free(p); 
    return 0;
}

