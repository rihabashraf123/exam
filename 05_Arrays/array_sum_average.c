#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i; long sum=0;
    printf("Enter array size (1-100): "); scanf("%d",&n);
    if(n<1 || n>MAX) { printf("Invalid size\n"); return 0; }
    for(i=0;i<n;i++) { printf("a[%d] = ",i); scanf("%d",&a[i]); sum+=a[i]; }
    printf("Sum = %ld\nAverage = %.2f\n",sum,(double)sum/n);
    return 0;
}
