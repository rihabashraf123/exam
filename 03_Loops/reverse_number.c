#include <stdio.h>
int main(void) {
    int n, rev=0, digit;
    printf("Enter integer: "); scanf("%d",&n);
    while(n != 0) { digit=n%10; rev=rev*10+digit; n/=10; }
    printf("Reversed = %d\n",rev); return 0;
}
