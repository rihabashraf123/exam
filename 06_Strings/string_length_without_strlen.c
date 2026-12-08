#include <stdio.h>
int main(void) {
    char s[200]; int i=0;
    printf("Enter a word: "); scanf("%199s",s);
    while(s[i]!='\0') i++;
    printf("Length = %d\n",i); return 0;
}
