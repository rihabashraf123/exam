#include <stdio.h>
int main(void) {
    int value = 50;
    int *ptr = &value;
    int **pptr = &ptr;
    printf("Value: %d\n", value);
    printf("Using pointer: %d\n", *ptr);
    printf("Using pointer to pointer: %d\n", **pptr);
    printf("Address of value: %p\n", (void *)&value);
    printf("Address stored in ptr: %p\n", (void *)ptr);
    printf("Address stored in pptr: %p\n", (void *)pptr);
    return 0;
}
