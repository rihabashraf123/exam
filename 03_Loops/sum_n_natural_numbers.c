#include <stdio.h>
int main(void) {
    int n,i; long sum=0;
    printf("Enter n: "); scanf("%d",&n);
    for(i=1;i<=n;i++) sum += i;
    printf("Sum = %ld\n",sum); return 0;
}
