#include "../../include/matrix.hpp"

bool validate(matrix _matrix)
{
    if (_matrix.size() <= 1)
    {
        spdlog::error("[validate.cpp]: Matrix must be have more then 1 rows!\n!");
        return false;
    }

    int row_len = _matrix[0].size();

    for (int i = 0; i < _matrix.size(); ++i)
    {
        if (_matrix[i].size() == 0)
        {
            spdlog::error("[validate.cpp]: Rows in matrix must be have length > 0!");

            if (row_len != _matrix[i].size())
            {
                spdlog::error("[validate.cpp]: Matrix must be rows with same length!\n");
                return false;
            }
        }

        return true;
    }
}

bool mul_validate(matrix matrix1, matrix matrix2)
{
    if (!(validate(matrix1) && validate(matrix2)))
    {
        spdlog::error("[mul_validate.cpp]: Get non-validate matrix!");
        return {};
    }

    bool good_matrix = matrix1[0].size() == matrix2.size();

    if (!good_matrix)
    {
        spdlog::error("[mul_validate.cpp]: This matrix dont fit for mul!\n");
        return good_matrix;
    }

    return true;
}