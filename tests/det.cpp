#include <gtest/gtest.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

#include "../include/matrix.hpp"
#include "../include/tests.hpp"

class DetTest : public ::testing::TestWithParam<det_case> {};

TEST_P(DetTest, CorrectResult) {
  const auto &tc = GetParam();
  const matrix &a = tc.first;
  const double &expected = tc.second;

  const double result = det(a);

  EXPECT_TRUE(result == expected);
}

INSTANTIATE_TEST_SUITE_P(DetPool, DetTest, ::testing::ValuesIn(det_cases));