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

    for (int tl_row = 0; tl_row < 200; tl_row++) {
        for (int tl_column = 0; tl_column < 200; tl_column++) {
            int tl = matrix[tl_row][tl_column];
            if (!tl) {
                continue;
            }

            for (int tr_row = tl_row; tr_row < 200; tr_row++) {
                for(int tr_column = tl_column + 1; tr_column < 200; tr_column++) {
                    int tr = matrix[tr_row][tr_column];
                    if (!tr) {
                        continue;
                    }

                    int bl_row = tl_row + (tr_column - tl_column);
                    int bl_column = tl_column - (tr_row - tl_row);
                    int br_row = tr_row + (tr_column - tl_column);
                    int br_column = tr_column - (tr_row - tl_row);
                    if (bl_row > 199 || bl_column < 0 || br_row > 199 || br_column < 0) {
                        continue;
                    }

                    int bottomleft = matrix[bl_row][bl_column];
                    int bottomright = matrix[br_row][br_column];
                    if (bottomleft && bottomright) {
                        printf("TL: %d, %d)d; TR: (%d,%d)\n", tl_row, tl_column, tr_row, tr_column);
                        printf("BL: %d, %d); BR: (%d,%d)\n\n", bl_row, bl_column, br_row, br_column);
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
