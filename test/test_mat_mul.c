#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdbool.h>
#include "helpers.h"
#include "../include/matrix/matrix.h"

void test_mat_mul_square(void) {
    // setup
    Mat a = {2, 2, (float[]) {
        1,2,
        3,4
    }};
    Mat b = {2, 2, (float[]) {
        4,3,
        2,1
    }};
    Mat expected = {2,2, (float[]){8,5,20,13}};
    Mat result = {2,2,(float[4]){0}};
    // run
    mat_multiply(result, a, b);
    // assert
    assert(mat_eq(result, expected));
}

void test_mat_mul_non_square(void) {
    Mat a = {3,1, (float[]) {
        3,
        2,
        1
    }};
    Mat b = {1, 4, (float[]) {1,2,3,4}};
    Mat expected = {3,4, (float[]){
        3,6,9,12,
        2,4,6,8,
        1,2,3,4
    }};
    Mat result = {3,4,(float[3*4]){0}};
    // run
    mat_multiply(result, a, b);
    // assert
    assert(mat_eq(result, expected));
}

int main(void) {
    test_mat_mul_square();
    test_mat_mul_non_square();
    return 0;
}
