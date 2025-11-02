#include <fstream>
#include <iostream>
#include "Polynomial.h"
#include "Matrix.h"
using namespace std;

int main() {
    ifstream fin("input-01.txt");
    int nPolys, pterms, rows, cols;

    fin >> nPolys >> pterms;
    fin >> rows >> cols;

    Matrix m1(rows, cols); 
    Matrix m2(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            Polynomial p(pterms);
            fin >> p;
            m1[i][j] = p;
        }

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            Polynomial p(pterms);
            fin >> p;
            m2[i][j] = p;
        }

    Matrix m3 = m1 + m2;
    cout << "Addition:\n" << m3;
    
    Matrix m4 = m1 - m2;
    cout << "Subtraction:\n" << m4;
    
    Matrix m5 = m1 * m2;
    cout << "Multiplication:\n" << m5;

    return 0;
}
