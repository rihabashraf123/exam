#include <stdio.h>
#include <string.h>
int main(void) {
    char a[100],b[100];
    printf("Enter two words: "); scanf("%99s%99s",a,b);
    if(strcmp(a,b)==0) printf("Strings are equal\n");
    else printf("Strings are different\n");
    return 0;
}
