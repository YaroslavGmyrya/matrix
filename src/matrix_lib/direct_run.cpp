#include "../../include/matrix.hpp"

matrix direct_run(const matrix &_matrix, int &swap_count) {
  if (!validate(_matrix)) {
    spdlog::error("[direct_run]: Invalid matrix!");
    return {};
  }

  matrix result = _matrix;

  int k = 0;
  int rows = result.size();
  int cols = result[0].size();

  while (k < rows - 1) {
    int index = k;
    double max = -DBL_MAX;

    /*find max(a_{i,1}) element*/
    for (int i = k; i < rows; ++i) {
      if (std::fabs(result[i][k]) > max) {
        max = std::fabs(result[i][k]);
        index = i;
      }
    }

    /*swap rows*/
    if (k != index) {
      std::swap(result[k], result[index]);
      swap_count++;
    }

    /*sub first row from other*/
    for (int i = k + 1; i < rows; ++i) {
      double factor = result[i][k] / result[k][k];

      if (std::fabs(factor) < 1e-12)
        continue;

      for (int j = k; j < cols; ++j) {
        result[i][j] -= factor * result[k][j];
      }
    }

    ++k;
  }

  return result;
}