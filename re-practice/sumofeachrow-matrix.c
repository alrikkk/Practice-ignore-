#include <stdio.h>
int main() {
    int arr[3][3], sum[3] = {0};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Enter the arr[%d][%d] element: ", i,j);
            scanf("%d", &arr[i][j]);
            sum[i] += arr[i][j];
        }
        printf("\n");
    }
    printf("~~~~~~~~ SUM OF EACH ROW ~~~~~~~~~  \n");
    for (int i = 0; i < 3; i++) {
        printf("Sum of row %d is %d \n", i, sum[i]);
    }
    return 0;
}