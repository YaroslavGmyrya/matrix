#include <gtest/gtest.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

#include "../include/matrix.hpp"
#include "../include/tests.hpp"

class TransTest : public ::testing::TestWithParam<matrix_set> {};

TEST_P(TransTest, CorrectResult) {
  const auto &tc = GetParam();
  const matrix &a = tc.first.first;
  const matrix &expected = tc.first.second;

  const matrix result = transpose(a);

  EXPECT_TRUE(eq(result, expected, eps));
}

INSTANTIATE_TEST_SUITE_P(TransPool, TransTest,
                         ::testing::ValuesIn(trans_cases));