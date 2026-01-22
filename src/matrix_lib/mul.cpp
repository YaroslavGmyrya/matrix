#include "../../include/matrix.hpp"

matrix mul(matrix matrix1, matrix matrix2)
{
    if (!(validate(matrix1) && validate(matrix2)))
    {
        spdlog::error("[sub.cpp]: Get non-validate matrix!");
        return {};
    }

    if (!mul_validate(matrix1, matrix2))
    {
        return {};
    }

    int m1_rows = matrix1.size();
    int m1_cols = matrix1[0].size();

    int m2_rows = matrix2.size();
    int m2_cols = matrix2[0].size();

    matrix reuslt_matrix;
    reuslt_matrix.reserve(m1_rows);
    reuslt_matrix.reserve(m2_cols);

    for (int i = 0; i < m1_rows; ++i)
    {
        for (int j = 0; j < m1_cols; ++j)
        {
            int sum = 0;
            for (int k = 0; k < m2_rows; ++k)
            {
                sum += matrix1[i][j] * matrix2[k][j];
            }

            reuslt_matrix[i][j] = sum;
        }
    }

    return reuslt_matrix;
}
