#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[300]; int i,v=0,c=0;
    printf("Enter a word: "); scanf("%299s",s);
    for(i=0;s[i]!='\0';i++) {
        char ch=(char)tolower((unsigned char)s[i]);
        if(ch>='a' && ch<='z') {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
            else c++;
        }
    }
    printf("Vowels=%d\nConsonants=%d\n",v,c); return 0;
}
