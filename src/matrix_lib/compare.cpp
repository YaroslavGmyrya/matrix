#include "../../include/matrix.hpp"

bool compare(const matrix &matrix1, const matrix &matrix2) {
  bool matrix_compare = matrix1.size() == matrix2.size() &&
                        matrix1[0].size() == matrix2[0].size();

  if (!matrix_compare) {
    spdlog::error("[compare.cpp]: matrix1 != matrix2!");
    return false;
  }

  return true;
}