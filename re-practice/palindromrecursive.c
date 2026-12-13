#include <stdio.h>
#include <string.h>


int isPalindrome(char ch[], int start, int end) {
    if (ch[start] >= ch[end]) return 1;

    if (ch[start] != ch[end]) {
        return 0;
    }

    return isPalindrome(ch, start + 1, end - 1);
}


int main() {
    char ch[100];
    printf("Enter a string: ");
    scanf("%99s", &ch);

    if (isPalindrome(ch, 0, strlen(ch) - 1)){
        printf("A Palindrome\n");
    }
    else {
        printf("not a Plaindrome\n");
    }
    //redoing 
    int n;
    printf("Do u want to do it again (1 for again, other for close: )");
    scanf("%d", &n);
    if (n == 1) {
        main();
    }
    else {
        printf("Exiting..\n");
    }
    return 0;
}