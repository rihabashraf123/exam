#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,max,min;
    printf("Enter size: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    max=min=a[0];
    for(i=1;i<n;i++) { if(a[i]>max) max=a[i]; if(a[i]<min) min=a[i]; }
    printf("Largest=%d\nSmallest=%d\n",max,min);
    return 0;
}
