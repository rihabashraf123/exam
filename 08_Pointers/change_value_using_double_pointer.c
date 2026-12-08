#include <stdio.h>
void changeValue(int **pptr, int newValue) {
    **pptr = newValue;
}
int main(void) {
    int number = 10;
    int *ptr = &number;
    int **pptr = &ptr;
    printf("Before: %d\n", number);
    changeValue(pptr, 99);
    printf("After: %d\n", number);
    return 0;
}
