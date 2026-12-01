#include <stdio.h>
#include <stdlib.h>

struct Rectangle {
    int Length;
    int Breadth;
};

void calculateArea(struct Rectangle rect, int *area, int *perimeter) {
    *area = rect.Length * rect.Breadth;
    *perimeter = 2 * (rect.Length + rect.Breadth);
}

int main() {
    FILE *inFile = fopen("rectangle.txt", "r");
    if (inFile == NULL) {
        printf("Error: Could not open rectangle.txt\n");
        return 1;
    }

    struct Rectangle rect;
    if (fscanf(inFile, "%d %d", &rect.Length, &rect.Breadth) != 2) {
        printf("Error: Invalid input in rectangle.txt\n");
        fclose(inFile);
        return 1;
    }
    fclose(inFile);

    int area = 0, perimeter = 0;
    calculateArea(rect, &area, &perimeter);

    printf("Length: %d\n", rect.Length);
    printf("Breadth: %d\n", rect.Breadth);
    printf("Area: %d\n", area);
    printf("Perimeter: %d\n", perimeter);

    FILE *outFile = fopen("rectangle_result.txt", "w");
    if (outFile == NULL) {
        printf("Error: Could not open rectangle_result.txt for writing\n");
        return 1;
    }

    fprintf(outFile, "Area = %d\n", area);
    fprintf(outFile, "Perimeter = %d\n", perimeter);
    fclose(outFile);

    return 0;
}