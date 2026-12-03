
/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned in *returnColumnSizes.
 */
int** matrixReshape(int** mat, int matSize, int* matColSize,
                    int r, int c, int* returnSize,
                    int** returnColumnSizes) {

    int total = matSize * matColSize[0];

    // If reshaping is not possible
    if (total != r * c) {
        *returnSize = matSize;
        *returnColumnSizes = matColSize;
        return mat;
    }

    // Allocate new matrix
    int** result = (int**)malloc(r * sizeof(int*));
    *returnColumnSizes = (int*)malloc(r * sizeof(int));

    for (int i = 0; i < r; i++) {
        result[i] = (int*)malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;
    }

    // Reshape using row-traversing order
    for (int i = 0; i < total; i++) {
        result[i / c][i % c] =
            mat[i / matColSize[0]][i % matColSize[0]];
    }

    *returnSize = r;
    return result;
}
