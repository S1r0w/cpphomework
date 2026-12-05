#include <gtest/gtest.h>
#include "functions.hpp"

// ============================================================
// ТЕСТЫ ДЛЯ factorial (правильная функция)
// ============================================================
TEST(FactorialTest, Zero) {
    EXPECT_EQ(factorial(0), 1);
}

TEST(FactorialTest, Positive) {
    EXPECT_EQ(factorial(1), 1);
    EXPECT_EQ(factorial(5), 120);
}

TEST(FactorialTest, Negative) {
    EXPECT_EQ(factorial(-1), -1);
    EXPECT_EQ(factorial(-5), -1);
}


// ============================================================
// ТЕСТЫ ДЛЯ isPrime (функция С БАГОМ)
// ============================================================
TEST(IsPrimeTest, Primes) {
    EXPECT_TRUE(isPrime(2));
    EXPECT_TRUE(isPrime(3));
    EXPECT_TRUE(isPrime(17));
}

TEST(IsPrimeTest, Composites) {
    EXPECT_FALSE(isPrime(4));
    EXPECT_FALSE(isPrime(9));
    EXPECT_FALSE(isPrime(15));
}



// TODO: напиши тест для 1 (единица — не простое число).
// Этот тест должен УПАСТЬ, потому что в функции баг.
TEST(IsPrimeTest, One) {
    EXPECT_FALSE(isPrime(1));
}


// TODO: напиши тест для 0 и отрицательных чисел.
// Они тоже не простые. Эти тесты тоже должны УПАСТЬ.
TEST(IsPrimeTest, ZeroAndNegative) {
    EXPECT_FALSE(isPrime(0));
    EXPECT_FALSE(isPrime(-7));
}
// ============================================================
// ТЕСТЫ ДЛЯ gcd (правильная функция)
// ============================================================
TEST(GcdTest, CommonNumbers) {
    EXPECT_EQ(gcd(12, 18), 6);
    EXPECT_EQ(gcd(48, 18), 6);
}

TEST(GcdTest, Coprime) {
    EXPECT_EQ(gcd(7, 13), 1);
}

TEST(GcdTest, WithZero) {
    EXPECT_EQ(gcd(0, 5), 5);
    EXPECT_EQ(gcd(5, 0), 5);
}

// ============================================================
// ТЕСТЫ ДЛЯ sum (правильная функция)
// ============================================================
TEST(SumTest, Empty) {
    EXPECT_EQ(sum({}), 0);
}

TEST(SumTest, PositiveAndNegative) {
    EXPECT_EQ(sum({1, 2, 3, 4}), 10);
    EXPECT_EQ(sum({-2, 5, -3}), 0);
}


// ============================================================
// ТЕСТЫ ДЛЯ average (функция С БАГОМ)
// ============================================================
TEST(AverageTest, Empty) {
    EXPECT_DOUBLE_EQ(average({}), 0.0);
}

TEST(AverageTest, IntegerResult) {
    EXPECT_DOUBLE_EQ(average({2, 4, 6}), 4.0);
}


// TODO: напиши тест для случая, когда среднее не целое.
// Например, average({1, 2}) должен быть 1.5.
// Этот тест должен УПАСТЬ (сейчас функция вернёт 1.0).
TEST(AverageTest, Fractional) {
    // Ожидается 1.5, но из-за целочисленного деления в коде вернётся 1.0
    EXPECT_DOUBLE_EQ(average({1, 2}), 1.5);
}


// TODO (бонус): напиши тест для отрицательных чисел.
// average({-1, -2}) должен быть -1.5.
// Сейчас функция вернёт огромное число из-за приведения к unsigned.
TEST(AverageTest, Negative) {
    EXPECT_DOUBLE_EQ(average({-1, -2}), -1.5);
}