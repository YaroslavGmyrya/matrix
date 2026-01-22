#include "../../include/matrix.hpp"

::testing::AssertionResult eq(const matrix &matrix1, const matrix &matrix2, double eps)
{
    if (matrix1.size() != matrix2.size())
        return ::testing::AssertionFailure() << "Matrixies must be have same rows counts!";

    for (int i = 0; i < matrix1.size(); ++i)
    {
        if (matrix1[i].size() != matrix2[i].size())
            return ::testing::AssertionFailure()
                   << "Matrixies must be have same cols counts!";

        for (int j = 0; j < matrix1[i].size(); ++j)
        {
            double diff = std::fabs(matrix1[i][j] - matrix2[i][j]);
            if (diff > eps)
            {
                return ::testing::AssertionFailure()
                       << "Martrix have different elements!";
            }
        }
    }
    return ::testing::AssertionSuccess();
}