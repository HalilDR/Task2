#include <array>
#include <iostream>

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    // print matrix elements row by row
    for (int i = 0; i < nrrows; i++) {
        for (int j = 0; j < nrcolumns; j++) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    // allow user to input data row by row
    for (int i = 0; i < nrrows; i++) {
        std::cout << "Enter elements for row " << i + 1 << ":" << std::endl;
        for (int j = 0; j < nrcolumns; j++) {
            std::cout << "Element [" << i << "][" << j << "]: ";
            std::cin >> arr[i][j];
        }
    }
}

int main() {
    std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> matrix;
    fillArray(matrix, 5, 4); // elements are entered row by row
    std::cout << "\nMatrix content:\n";
    printArray(matrix, 5, 4);
}
