#include "../../include/matrix.hpp"

bool eq(const matrix &matrix1, const matrix &matrix2, double eps) {
  if (matrix1.size() != matrix2.size()) {
    spdlog::error("Matrixies must be have same rows counts!");
    return false;
  }

  for (int i = 0; i < matrix1.size(); ++i) {
    if (matrix1[i].size() != matrix2[i].size()) {
      spdlog::error("Matrixies must be have same cols counts!");
      return false;
    }

    for (int j = 0; j < matrix1[i].size(); ++j) {
      double diff = std::fabs(matrix1[i][j] - matrix2[i][j]);
      if (diff > eps) {
        spdlog::error("Martrix have different elements!");
        return false;
      }
    }
  }
  return true;
}