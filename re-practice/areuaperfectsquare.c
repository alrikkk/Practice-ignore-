#include <stdio.h>

int main() {
    int n = 1; 
    for (int i = 0; i * i <= n; i++) {
        if (i * i == n) {
            printf("It is a perfect square\n");
        }
    }

    return 0;
}