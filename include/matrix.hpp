#pragma once

#include <iostream>
#include <vector>

#include <gtest/gtest.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/spdlog.h>

using matrix = std::vector<std::vector<double>>;

bool validate(const matrix &_matrix);
bool mul_validate(const matrix &matrix1, const matrix &matrix2);
bool compare(const matrix &matrix1, const matrix &matrix2);
bool eq(const matrix &matrix1, const matrix &matrix2, double eps);
bool is_square(const matrix &_matrix);

matrix add(const matrix &matrix1, const matrix &matrix2);
matrix sub(const matrix &matrix1, const matrix &matrix2);
matrix mul(const matrix &matrix1, const matrix &matrix2);
matrix generate(int rows, int cols);
matrix direct_run(const matrix &_matrix, int &swap_count);
matrix transpose(const matrix &_matrix);

double det(const matrix &_matrix);
double rank(const matrix &_matrix);
