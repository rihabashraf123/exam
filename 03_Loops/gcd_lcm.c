#include <stdio.h>
int main(void) {
    int a,b,x,y,t,gcd; long lcm;
    printf("Enter two positive integers: "); scanf("%d%d",&a,&b);
    x=a; y=b;
    while(y!=0) { t=x%y; x=y; y=t; }
    gcd=x;
    if(gcd==0) lcm=0; else lcm=(long)a/gcd*b;
    printf("GCD = %d\nLCM = %ld\n",gcd,lcm);
    return 0;
}
