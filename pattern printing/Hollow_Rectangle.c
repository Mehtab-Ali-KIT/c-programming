#include <stdio.h>

int main() {
    int n = 4;  // rows
    int m = 5;  // columns

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            // Print * for first or last row OR first or last column
            if(i == 1 || i == n || j == 1 || j == m) {
                printf("* ");
            } else {
                printf("  "); // print space
            }
        }
        printf("\n");
    }

    return 0;
}
