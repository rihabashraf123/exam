#include <stdio.h>
int main(void) {
    FILE *fp=fopen("sample.txt","r"); int ch;
    if(fp==NULL) { printf("File not found. Run write_to_file.c first.\n"); return 1; }
    while((ch=fgetc(fp))!=EOF) putchar(ch);
    fclose(fp); return 0;
}
