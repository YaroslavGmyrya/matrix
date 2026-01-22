#include <gtest/gtest.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

#include "../include/matrix.hpp"

using MatrixPair = std::pair<int, int>;
double eps = 0.00001;

const std::vector<matrix> positive_pool = {

    {{1, 2, 3, 4},
     {5, 6, 7, 8},
     {9, 1, 2, 3},
     {4, 5, 6, 7}},

    {{7, 6, 5, 4},
     {3, 2, 1, 0},
     {1, 2, 3, 4},
     {5, 6, 7, 8}},

    {{0, 1, 0, 1},
     {1, 0, 1, 0},
     {2, 2, 2, 2},
     {3, 3, 3, 3}}};

const std::vector<matrix> negative_pool = {

    {{1, 3, 4},
     {5, 6, 7, 8},
     {9, 1, 2, 3},
     {4, 5, 6}},

    {{7, 6, 5, 4},
     {3, 2, 1, 0},
     {1, 2, 3, 4}},

    {{0, 1, 0, 1},
     {1, 1, 0},
     {2, 2, 2, 2},
     {3, 3, 3, 3}}};

class PositivePool : public ::testing::TestWithParam<MatrixPair>
{
};

class NegativePool : public ::testing::TestWithParam<MatrixPair>
{
};

TEST_P(AddPositivePool, AddWorks)
{
    auto [i, j] = GetParam();

    const auto &a = matrix_pool[i];
    const auto &b = matrix_pool[j];

    auto result = add(a, b);

    ASSERT_EQ(result.size(), a.size());
    ASSERT_EQ(result[0].size(), a[0].size());
}

TEST_P(AddNegativePool, AddWorks)
{
    auto [i, j] = GetParam();

    const auto &a = matrix_pool[i];
    const auto &b = matrix_pool[j];

    auto result = add(a, b);

    ASSERT_EQ(result, );
}

INSTANTIATE_TEST_SUITE_P(
    Pool,
    AddPositivePool,
    ::testing::Values(
        MatrixPair{0, 0},
        MatrixPair{0, 1},
        MatrixPair{0, 2}));

INSTANTIATE_TEST_SUITE_P(
    Pool,
    AddNegativePool,
    ::testing::Values(
        MatrixPair{0, 0},
        MatrixPair{0, 1},
        MatrixPair{0, 2}));