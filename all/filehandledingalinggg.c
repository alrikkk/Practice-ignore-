#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("hello.txt", "r");
    char ch[1000];
    if (fptr != NULL) {
        printf("File Opened Succesfully\n");
        fgets(ch, 1000, fptr);
        printf("%s", ch);
    }
    else {
        printf("File Not Opened\n");
    }
    fclose(fptr);
    return 0;
}