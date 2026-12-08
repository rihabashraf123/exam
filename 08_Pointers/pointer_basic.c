#include <stdio.h>
int main(void) {
    int number=25; int *ptr=&number;
    printf("Value = %d\n",number);
    printf("Address = %p\n",(void*)&number);
    printf("Pointer stores = %p\n",(void*)ptr);
    printf("Value through pointer = %d\n",*ptr);
    return 0;
}
