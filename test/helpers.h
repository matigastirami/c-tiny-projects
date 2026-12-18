#ifndef _HELPERS_H
#define _HELPERS_H

#include <stddef.h>
#include <stdio.h>
#include <stdbool.h>
#include "../include/matrix/matrix.h"

static inline bool mat_eq(Mat a, Mat b) {
    if (a.rows != b.rows) {
        printf("rows mismatch: a %u - b %u", a.rows, b.rows);
        return false;
    }
    if (a.cols != b.cols) {
        printf("cols mismatch: a %u - b %u", a.cols, b.cols);
        return false;
    }
    for (size_t i = 0; i < b.rows * b.cols; i++) {
        if(a.data[i] != b.data[i]) {
            printf("a: \n");
            print_matrix(a);
            printf("b: \n");
            print_matrix(b);
            return false;
        }
    }
    return true;
}

static inline float one(void) {return 1.0f;}

#endif
