#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;

    fp = fopen("input.txt", "r");

    int c;
    int row = 0;
    int column = 0;
    int matrix[200][200] = {0};
    int total = 0;

    while ((c = getc(fp)) != EOF) {
        if (c == '\n') {
            row++;
            column = 0;
            continue;
        }

        if (c == '#') {
            matrix[row][column] = 1;
        }

        column++;
    }

    for (int i = 0; i < 200; i++) {
        for (int j = 0; j < 200; j++) {
            int topleft = matrix[i][j];
            if (!topleft) {
                continue;
            }

            for (int k = j + 1; k < 200; k++) {
                int topright = matrix[i][k];
                if (!topright) {
                    continue;
                }

                if (i + (k - j) > 199) {
                    continue;
                }

                int bottomleft = matrix[i + (k - j)][j];
                int bottomright = matrix[i + (k - j)][k];
                if (bottomleft && bottomright) {
                    printf("TL: %d, %d); TR: (%d,%d)\n", i, j, i, k);
                    printf("BL: %d, %d); BR: (%d,%d)\n\n", i + (k - j), j, i + (k - j), k);
                    total++;
                }
            }
        }
    }

    printf("Total: %d\n", total);


    fclose(fp);
    return 0;
}
