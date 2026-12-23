/*
    compile with:
        gcc example-usage.c
*/

#define TCE_IMPLEMENTATION
#include "tce.h"

#include <stdio.h>

void* Bar(void* handle);

int main(void) {

    Tce_set_timestamp();
    printf("hello chat\n");
    Tce_print_time("foo timing");

    int a = 9;
    int* p_value = Tce_time_function(&Bar, &a, "Bar timing");
    printf("\nvalue: %d\n", *p_value);

    return 0;
}

void* Bar(void* handle) {
    int* p_a = handle;

    static int value;
    value = *p_a + 5;
    return &value;
}