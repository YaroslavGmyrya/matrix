#include "../../include/matrix.hpp"

matrix transpose(const matrix &_matrix) {
  if (!validate(_matrix)) {
    spdlog::error("[transpose.cpp]: Invalid matrix!");
    return {};
  }

  int rows = _matrix.size();
  int cols = _matrix[0].size();

  matrix result_matrix(cols, std::vector<double>(rows));

  for (int i = 0; i < cols; ++i) {
    for (int j = 0; j < rows; ++j) {
      result_matrix[i][j] = _matrix[j][i];
    }
  }

  return result_matrix;
}
