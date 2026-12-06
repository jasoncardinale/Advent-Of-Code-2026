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

    for (int first_row = 0; first_row < 200; first_row++) {
        for (int first_column = 0; first_column < 200; first_column++) {
            int topleft = matrix[first_row][first_column];
            if (!topleft) {
                continue;
            }

            for (int second_row = first_row; second_row < 200; second_row++) {
                for(int second_column = first_column + 1; second_column < 200; second_column++) {
                    int topright = matrix[second_row][second_column];
                    if (!topright) {
                        continue;
                    }

                    // if (first_row + (second_column - first_column) > 199) {
                    //     continue;
                    // }

                    int bottomleft = matrix[first_row + (second_column - first_column)][first_column];
                    int bottomright = matrix[first_row + (second_row - first_column)][second_row];
                    if (bottomleft && bottomright) {
                        total++;
                    }
                }
            }
        }
    }

    printf("Total: %d\n", total);

    fclose(fp);
    return 0;
}
