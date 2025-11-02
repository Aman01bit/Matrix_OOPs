#include "Polynomial.h"

Polynomial::Polynomial(int terms) {
    this -> terms = terms;

    coeff = new int [terms];
    degree = new int [terms];
    
    for (int i = 0; i < terms; i++) {
        this -> coeff[i] = 0;
        this -> degree[i] = 0;
    }
}

Polynomial::Polynomial(int* coeff, int* degree, int terms) {
    this -> terms = terms;

    this->coeff = new int[terms];
    this->degree = new int[terms]; 

    for (int i = 0; i < terms; i++) {
        this -> coeff[i] = coeff[i];
        this -> degree[i] = degree[i];
    }
}


Polynomial::Polynomial(const Polynomial& other) {
    terms = other.terms;
    coeff = new int[terms];
    degree = new int[terms];
    for (int i = 0; i < terms; i++) {
        coeff[i] = other.coeff[i];
        degree[i] = other.degree[i];
    }
}

Polynomial& Polynomial::operator=(const Polynomial& other) {
    if (this == &other) return *this;
    delete[] coeff;
    delete[] degree;
    terms = other.terms;
    coeff = new int[terms];
    degree = new int[terms];
    for (int i = 0; i < terms; i++) {
        coeff[i] = other.coeff[i];
        degree[i] = other.degree[i];
    }
    return *this;
}


Polynomial::~Polynomial() {
    delete []coeff;
    delete []degree;
}

int Polynomial::nterms() {
    return terms;
}

istream& operator>>(istream& input, Polynomial& p) {
    for (int i = 0; i < p.terms; i += 1) {
        input >> p.coeff[i] >> p.degree[i];
    }
    return input;
}

ostream& operator<< (ostream& output, const Polynomial& p) {
    for (int i = 0; i < p.terms; i += 1) {
        output << p.coeff[i] << " " << p.degree[i] << '\n';
    }
    return output;
}

Polynomial Polynomial::operator+(const Polynomial& p2) {
    Polynomial result(p2.terms);
    
    for (int i = 0; i < p2.terms; i++) {
        result.coeff[i] = coeff[i] + p2.coeff[i];
        result.degree[i] = p2.degree[i];
    }
    return result;
}

Polynomial Polynomial::operator-(const Polynomial& p2) {
    Polynomial result(p2.terms);
    
    for (int i = 0; i < p2.terms; i++) {
        result.coeff[i] = coeff[i] - p2.coeff[i];
        result.degree[i] = p2.degree[i];
    }
    return result;
}


Polynomial Polynomial::operator*(const Polynomial& p2) {
    int term = terms + p2.terms - 1; 
    Polynomial result(term);

    for (int i = 0; i < terms; i++) {
        for (int j = 0; j < p2.terms; j++) {
            result.coeff[i + j] += coeff[i] * p2.coeff[j];
            result.degree[i + j] = degree[i] + p2.degree[j];
        }
    }
    return result;
}

