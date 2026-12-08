#include <stdio.h>
int main(void) {
    int n,i; long a=0,b=1,c;
    printf("How many terms? "); scanf("%d",&n);
    for(i=1;i<=n;i++) {
        printf("%ld ",a); c=a+b; a=b; b=c;
    }
    printf("\n"); return 0;
}
