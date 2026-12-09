#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include "../include/matrix/matrix.h"

void test_mat_mul_square(void) {
    // setup
    Mat a = {2, 2, (float[]) {1,2,3,4}};
    Mat b = {2, 2, (float[]) {4,3,2,1}};
    Mat expected = {2,2, (float[]){8,5,20,13}};
    Mat result = {2,2,(float[4]){0}};
    // run
    mat_multiply(result, a, b);
    // assert
    assert(result.rows == expected.rows);
    assert(result.cols == expected.cols);
    for (size_t i = 0; i < expected.rows * expected.cols; i++) {
        assert(result.data[i] == expected.data[i]);
    }
}

int main(void) {
    test_mat_mul_square();
    return 0;
}
