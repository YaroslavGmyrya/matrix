#include "../../include/matrix.hpp"

double det(const matrix &_matrix) {
  if (!is_square(_matrix)) {
    spdlog::error("[det.cpp]: Is not square matrix!");
    return -DBL_MAX;
  }

  int swap_count = 0;
  matrix triangle_matrix = direct_run(_matrix, swap_count);

  double det = 1;

  for (int i = 0; i < triangle_matrix.size(); ++i) {
    det *= triangle_matrix[i][i];
  }

  if (std::fabs(det) < 1e-12)
    return 0;

  return det * pow(-1, swap_count);
}
