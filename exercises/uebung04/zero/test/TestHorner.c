#include "unity.h"

/* Include the original implementation to access its static coefficients.
   Rename main to avoid a conflict with the Unity test runner. */
#define main polynomial_program_main
#include "../main.c"
#undef main

#define DELTA 1E-9

void setUp(void) {
    for (int i = 0; i <= MAX_DEGREE; ++i) {
        coeffs[i] = 0.0;
    }
}

void tearDown(void) {}

static void set_coefficients(double a, double b, double c, double d) {
    coeffs[0] = a;
    coeffs[1] = b;
    coeffs[2] = c;
    coeffs[3] = d;
}

static void test_horner_cubic(void) {
    set_coefficients(2, 3, -4, 5);
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 25, f(2));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 9, f(-2));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 5, f(0));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 6, f(1));
}

static void test_horner_fractional(void) {
    set_coefficients(0.5, -1.25, 2.5, -0.75);
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 0.25, f(0.5));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, -2.375, f(-0.5));
}

static void test_horner_quadratic(void) {
    set_coefficients(0, 3, -2, 1);
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 9, f(2));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 17, f(-2));
}

static void test_horner_linear(void) {
    set_coefficients(0, 0, -3, 6);
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 0, f(2));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 9, f(-1));
}

static void test_horner_constant(void) {
    set_coefficients(0, 0, 0, -7);
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, -7, f(10));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, -7, f(-10));
}

static void test_horner_zero_polynomial(void) {
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 0, f(3));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 0, f(-3));
}

static void test_horner_missing_terms(void) {
    set_coefficients(2, 0, 0, -16);
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, 0, f(2));
    TEST_ASSERT_DOUBLE_WITHIN(DELTA, -32, f(-2));
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_horner_cubic);
    RUN_TEST(test_horner_fractional);
    RUN_TEST(test_horner_quadratic);
    RUN_TEST(test_horner_linear);
    RUN_TEST(test_horner_constant);
    RUN_TEST(test_horner_zero_polynomial);
    RUN_TEST(test_horner_missing_terms);
    return UNITY_END();
}
