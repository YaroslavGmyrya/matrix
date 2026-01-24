#include "../../include/matrix.hpp"

bool validate(const matrix &m) {
  if (m.size() < 1) {
    spdlog::error("[validate.cpp]: Matrix must have more than 1 row!");
    return false;
  }

  const int cols = m[0].size();
  if (cols == 0) {
    spdlog::error("[validate.cpp]: Rows must have length > 0!");
    return false;
  }

  for (int i = 1; i < m.size(); ++i) {
    if (m[i].size() != cols) {
      spdlog::error("[validate.cpp]: Matrix must have rows with same length!");
      return false;
    }
  }

  return true;
}

bool mul_validate(const matrix &matrix1, const matrix &matrix2) {
  if (!(validate(matrix1) && validate(matrix2))) {
    spdlog::error("[mul_validate.cpp]: Get non-validate matrix!");
    return false;
  }

  bool good_matrix = matrix1[0].size() == matrix2.size();

  if (!good_matrix) {
    spdlog::error("[mul_validate.cpp]: This matrix dont fit for mul!\n");
    return false;
  }

  return true;
}

bool is_square(const matrix &_matrix) {
  if (_matrix.size() == 0) {
    spdlog::error("[is_square.cpp]: Empty matrix!");
    return false;
  }

  return _matrix.size() == _matrix[0].size();
}