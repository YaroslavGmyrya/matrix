#include <gtest/gtest.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

#include "../include/matrix.hpp"
#include "../include/tests.hpp"

class RankTest : public ::testing::TestWithParam<det_case> {};

TEST_P(RankTest, CorrectResult) {
  const auto &tc = GetParam();
  const matrix &a = tc.first;
  const double &expected = tc.second;

  const double result = rank(a);

  EXPECT_TRUE(result == expected);
}

INSTANTIATE_TEST_SUITE_P(RankPool, RankTest, ::testing::ValuesIn(rank_cases));