#include <gtest/gtest.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

#include "../include/matrix.hpp"
#include "../include/tests.hpp"

class MulTest : public ::testing::TestWithParam<matrix_set> {};

TEST_P(MulTest, CorrectResult) {
  const auto &tc = GetParam();
  const matrix &a = tc.first.first;
  const matrix &b = tc.first.second;
  const matrix &expected = tc.second;

  EXPECT_TRUE(eq(mul(a, b), expected, eps));
}

INSTANTIATE_TEST_SUITE_P(MulPool, MulTest, ::testing::ValuesIn(mul_cases));