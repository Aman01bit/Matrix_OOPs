#ifndef MATRIX_H
#define MATRIX_H

#include<bits/stdc++.h>
#include "Polynomial.h"

using namespace std;

class Matrix {
    private :
        int rows;
        int columns;
        Polynomial **matrix;

    public :
        Matrix(int rows = 2, int columns = 2);
        Matrix(const Matrix& m);
        Matrix& operator=(const Matrix& m);
        ~Matrix();

        friend ostream& operator<<(ostream& output, const Matrix& m);

        const Polynomial* operator[](int index) const;
        Polynomial* operator[](int index);
        Matrix operator+(const Matrix m);
        Matrix operator-(const Matrix m);
        Matrix operator*(const Matrix m);
};

#endif