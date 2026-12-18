#include "../include/matrix/matrix.h"
#include "helpers.h"
#include <assert.h>

void test_mat_fun_ones(void) {
    Mat a = {2, 2, (float[]) {
        0
    }};
    Mat exp = {2,2, (float[4]){
        1,1,
        1,1
    }};
    mat_fn(a, one);
    assert(mat_eq(a, exp));
}

int main(void) {
    test_mat_fun_ones();
    return 0;
}
