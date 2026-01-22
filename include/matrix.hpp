#pragma once

#include <vector>
#include <iostream>

#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>
#include <gtest/gtest.h>

using matrix = std::vector<std::vector<double>>;

bool validate(matrix _matrix);
bool mul_validate(matrix matrix1, matrix matrix2);
bool compare(matrix matrix1, matrix matrix2);

matrix add(matrix matrix1, matrix matrix2);
matrix sub(matrix matrix1, matrix matrix2);
matrix mul(matrix matrix1, matrix matrix2);
matrix generate(int rows, int cols);
::testing::AssertionResult eq(const matrix &matrix1, const matrix &matrix2, double eps);
double det(matrix _matrix);
