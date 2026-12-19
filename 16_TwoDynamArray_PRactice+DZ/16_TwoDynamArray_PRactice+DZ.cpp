
#include <iostream>
#include <iomanip>
using namespace std;

int** AddRowToBegin(int** arr, int rows, int& cols)
{
    int** temp = new int* [rows + 1];

    temp[0] = new int[cols];
    for (int i = 0; i < cols; i++)
    {
        temp[0][i] = rand() % 10;
    }

    for (int i = 0; i < rows; i++)
        temp[i + 1] = arr[i];

    delete[] arr;
    arr = temp;
    rows++; 
}

int main()
{
    int row = 5;
    int cols = 6;
    for (int i = 0; i < row; i++)
    
}
