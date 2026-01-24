#include "../../include/matrix.hpp"

matrix mul(const matrix &matrix1, const matrix &matrix2) {

  if (!mul_validate(matrix1, matrix2)) {
    return {};
  }

  const int m1_rows = matrix1.size();
  const int m1_cols = matrix1[0].size();
  const int m2_cols = matrix2[0].size();

  matrix result(m1_rows, std::vector<double>(m2_cols));

  for (int i = 0; i < m1_rows; ++i) {
    for (int j = 0; j < m2_cols; ++j) {
      double sum = 0;
      for (int k = 0; k < m1_cols; ++k) {
        sum += matrix1[i][k] * matrix2[k][j];
      }
      result[i][j] = sum;
    }
  }

  return result;
}
