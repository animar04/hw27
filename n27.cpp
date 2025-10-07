#include <iostream>
int** createMatrix(int rows, int cols) {
    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 10; 
        }
    }
    return matrix;
}
void printMatrix(int** matrix, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            std::cout << matrix[i][j] << " ";
        std::cout << std::endl;
    }
}
int main() {
    int rows , cols ;
    std::cout<<"row = ";std::cin>>rows;
    std::cout<<"col = ";std::cin>>cols;
    int** mat = createMatrix(rows, cols);
    std::cout << "matrix " << std::endl;
    printMatrix(mat, rows, cols);
    return 0 ;}  //27