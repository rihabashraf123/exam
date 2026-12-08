#include <stdio.h>
int main(void) {
    int a[5],i; int *p=a;
    printf("Enter 5 integers: ");
    for(i=0;i<5;i++) scanf("%d",p+i);
    printf("Array values: ");
    for(i=0;i<5;i++) printf("%d ",*(p+i));
    printf("\n"); return 0;
}
