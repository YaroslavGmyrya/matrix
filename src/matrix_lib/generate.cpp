#include "../../include/matrix.hpp"

matrix generate(int rows, int cols)
{
    if (rows * cols < 0)
    {
        spdlog::error("[generate.cpp]: Invalide matrix size!");
    }

    matrix result_matrix;
    result_matrix.reserve(rows);

    for (int i = 0; i < rows; ++i)
    {
        result_matrix[i].reserve(cols);
        for (int j = 0; j < cols; ++j)
        {
            result_matrix[i][j] = rand() % 100;
        }
    }

    return result_matrix;
}
