#include "../../include/matrix.hpp"

double rank(const matrix &_matrix) {
  if (!validate(_matrix)) {
    spdlog::error("[rank.cpp]: Invalid matrix!");
    return -DBL_MAX;
  }

  int swap_count = 0;
  matrix triangle_matrix = direct_run(_matrix, swap_count);

  double det = 1;
  int rank = triangle_matrix.size();

  for (int i = 0; i < triangle_matrix.size(); ++i) {
    double sum = 0;
    for (int j = 0; j < triangle_matrix[0].size(); ++j) {
      sum += triangle_matrix[i][j];
    }

    if (std::fabs(sum) < 1e-12)
      rank--;
  }

  return rank;
}
