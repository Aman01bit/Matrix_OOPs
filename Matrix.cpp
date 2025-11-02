#include "Matrix.h"
#include "Polynomial.h"

Matrix::Matrix(int rows, int columns) {
    this -> rows = rows;
    this -> columns = columns;

    matrix = new Polynomial*[rows];
    for (int i = 0; i < rows; i += 1) {
        matrix[i] = new Polynomial[columns];
    }
}

Matrix::Matrix(const Matrix& m) : rows(m.rows), columns(m.columns) {
    matrix = new Polynomial*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new Polynomial[columns];
        for (int j = 0; j < columns; j++) {
            matrix[i][j] = m.matrix[i][j];
        }
    }
}

Matrix& Matrix::operator=(const Matrix& m) {
    if (this != &m) {
        for (int i = 0; i < rows; i++) {
            delete[] matrix[i];
        }
        delete[] matrix;
        
        rows = m.rows;
        columns = m.columns;
        matrix = new Polynomial*[rows];
        for (int i = 0; i < rows; i++) {
            matrix[i] = new Polynomial[columns];
            for (int j = 0; j < columns; j++) {
                matrix[i][j] = m.matrix[i][j];
            }
        }
    }
    return *this;
}

Matrix::~Matrix() {
    for (int i = 0; i < rows; i += 1) {
        delete []matrix[i];
    }
    delete []matrix;
}

ostream& operator<<(ostream& output, const Matrix& m) {
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.columns; j++) {
            output << m[i][j];
        }
    }
    return output;
}

const Polynomial* Matrix::operator[](int index) const{
    return matrix[index];
}

Polynomial* Matrix::operator[](int index) {
    return matrix[index];
}

Matrix Matrix::operator+(const Matrix m) {
    Matrix result(m.rows, m.columns);

    for (int i = 0; i < m.rows; i += 1) {
        for (int j = 0; j < m.columns; j += 1) {
            result[i][j] = matrix[i][j] + m[i][j];
        }
    }

    return result;
}

Matrix Matrix::operator-(const Matrix m) {
    Matrix result(m.rows, m.columns);
    for (int i = 0; i < m.rows; i += 1) {
        for (int j = 0; j < m.columns; j += 1) {
            result[i][j] = matrix[i][j] - m[i][j];
        }
    }
    return result;
}

Matrix Matrix::operator*(const Matrix m) {
    Matrix result(this -> rows, m.columns);
    const int terms = 2 * matrix[0][0].nterms() - 1;

    for (int i = 0; i < this -> rows; i += 1) {
        for (int j = 0; j < m.columns; j += 1) {
            Polynomial local(terms);
            for (int k = 0; k < this -> columns; k += 1) {
                Polynomial temp(terms);
                temp = matrix[i][k] * m[k][j];
                local = local + temp;
            }
            result[i][j] = local;
        }
    }

    return result;
}