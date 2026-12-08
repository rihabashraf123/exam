#include <stdio.h>
#define MAX 100
int main(void) {
    int a[MAX],n,i,key,found=-1;
    printf("Enter size: "); scanf("%d",&n);
    if(n<1 || n>MAX) return 0;
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter value to search: "); scanf("%d",&key);
    for(i=0;i<n;i++) if(a[i]==key) { found=i; break; }
    if(found==-1) printf("Not found\n"); else printf("Found at index %d\n",found);
    return 0;
}
