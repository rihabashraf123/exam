#include <stdio.h>
long fibonacci(int n) {
    if(n<=1) return n;
    return fibonacci(n-1)+fibonacci(n-2);
}
int main(void) {
    int n,i;
    printf("Number of terms (0-30): "); scanf("%d",&n);
    if(n<0 || n>30) return 0;
    for(i=0;i<n;i++) printf("%ld ",fibonacci(i));
    printf("\n"); return 0;
}
