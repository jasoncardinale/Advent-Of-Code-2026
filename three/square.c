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

            for (int k = j; k < 200; k++) {
                int topright = matrix[i][k];
                if (!topright) {
                    continue;
                }

                int bottomleft = matrix[]
            }
        }
    }


    fclose(fp);
    return 0;
}
