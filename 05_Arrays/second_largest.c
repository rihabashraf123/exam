#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,largest,second,hasSecond=0;
    printf("Enter size: "); scanf("%d",&n);
    if(n<2 || n>MAX) { printf("Need at least 2 values\n"); return 0; }
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    largest=a[0];
    for(i=1;i<n;i++) if(a[i]>largest) largest=a[i];
    for(i=0;i<n;i++) if(a[i]<largest && (!hasSecond || a[i]>second)) {
        second=a[i]; hasSecond=1;
    }
    if(hasSecond) printf("Second largest distinct value = %d\n",second);
    else printf("No distinct second largest value\n");
    return 0;
}
