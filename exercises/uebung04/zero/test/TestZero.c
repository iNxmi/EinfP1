#include "zero.h"
#include "unity.h"

#define DELTA 1E-6

void setUp(void) {
}

void tearDown(void) {
}

static double f(double x) {
    return 2 - x * x;
}

static double g(double x) {
    return 3 * x * x * x + 7 * x * x - 18 * x + 3;
}

static double h(double x) {
    return 4 - 1 / (x * x);
}

void test_zero_1(void) {
    TEST_ASSERT_FLOAT_WITHIN(DELTA, 1.414214, zero(f, 1, 2));
}

void test_zero_2(void) {
    TEST_ASSERT_FLOAT_WITHIN(DELTA, -3.926341, zero(g, -5, -3));
}

void test_zero_3(void) {
    TEST_ASSERT_FLOAT_WITHIN(DELTA, 0.5, zero(h, 0.3, 1));
}

void test_zero_root_at_boundary(void) {
    TEST_ASSERT_FLOAT_WITHIN(DELTA, 0.5, zero(h, 0.5, 1));
}

void test_zero_invalid_interval(void) {
    TEST_ASSERT_FLOAT_IS_NAN(zero(f, 2, 1));
}

void test_zero_same_sign(void) {
    TEST_ASSERT_FLOAT_IS_NAN(zero(f, 2, 3));
}
