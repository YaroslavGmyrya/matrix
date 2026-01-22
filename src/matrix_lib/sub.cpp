#include "../../include/matrix.hpp"

matrix sub(matrix matrix1, matrix matrix2)
{
    if (!(validate(matrix1) && validate(matrix2)))
    {
        spdlog::error("[sub.cpp]: Get non-validate matrix!");
        return {};
    }

    if (!compare(matrix1, matrix2))
    {
        return {};
    }

    int rows_count = matrix1.size();
    int cols_count = matrix1[0].size();

    matrix result_matrix(rows_count, std::vector<double>(cols_count));

    for (int i = 0; i < rows_count; ++i)
    {
        for (int j = 0; j < cols_count; ++j)
        {
            result_matrix[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }

    return result_matrix;
}
