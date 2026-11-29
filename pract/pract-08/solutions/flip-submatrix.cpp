#include <iostream>

const size_t CAPACITY = 20;

void swapElements(int& left, int& right);
bool flipSubmatrixHorizontally(int matrix[CAPACITY][CAPACITY],
    size_t rows,
    size_t cols,
    size_t x,
    size_t y,
    size_t k);
void inputMatrix(int matrix[CAPACITY][CAPACITY], size_t& rows, size_t& cols);
void printMatrix(const int matrix[CAPACITY][CAPACITY], size_t rows, size_t cols);

int main()
{
    int matrix[CAPACITY][CAPACITY];
    size_t rows = 0, cols = 0;
    inputMatrix(matrix, rows, cols);

    size_t x = 0, y = 0, k = 0;
    std::cout << "Enter x, y and k: ";
    std::cin >> x >> y >> k;

    bool isFlippedSuccessfully = flipSubmatrixHorizontally(matrix, rows, cols, x, y, k);
    if (!isFlippedSuccessfully)
    {
        std::cout << "Invalid submatrix.";
        return 1;
    }

    std::cout << "Result:" << std::endl;
    printMatrix(matrix, rows, cols);

    return 0;
}


bool flipSubmatrixHorizontally(int matrix[CAPACITY][CAPACITY],
    size_t rows,
    size_t cols,
    size_t x,
    size_t y,
    size_t k)
{
    if (rows > CAPACITY || cols > CAPACITY)
    {
        return false;
    }

    if (x >= rows || y >= cols)
    {
        return false;
    }

    if (x + k > rows || y + k > cols)
    {
        return false;
    }

    for (size_t j = 0; j < k / 2; j++)
    {
        size_t topRowIndex = x + j;
        size_t bottomRowIndex = x + k - 1 - j;

        for (size_t i = 0; i < k; i++)
        {
            size_t colIndex = y + i;
            swapElements(matrix[topRowIndex][colIndex], matrix[bottomRowIndex][colIndex]);
        }
    }
    return true;
}

void swapElements(int& left, int& right)
{
    int temp = left;
    left = right;
    right = temp;
}

void inputMatrix(int matrix[CAPACITY][CAPACITY], size_t& rows, size_t& cols)
{
    do
    {
        std::cout << "Enter rows and cols (1 to " << CAPACITY << "): ";
        std::cin >> rows >> cols;
    } while (rows == 0 || cols == 0 || rows > CAPACITY || cols > CAPACITY);

    std::cout << "Enter the matrix elements:" << std::endl;
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            std::cin >> matrix[i][j];
        }
    }
}


void printMatrix(const int matrix[CAPACITY][CAPACITY], size_t rows, size_t cols)
{
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            std::cout << matrix[i][j] << ' ';
        }
        std::cout << std::endl;
    }
}
