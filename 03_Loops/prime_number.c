#include <stdio.h>
int main(void) {
    int n,i,isPrime=1;
    printf("Enter integer: "); scanf("%d",&n);
    if(n<=1) isPrime=0;
    for(i=2;i<=n/i && isPrime;i++)
        if(n%i==0) isPrime=0;
    if(isPrime) printf("Prime\n"); else printf("Not prime\n");
    return 0;
}
