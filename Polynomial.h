#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include<bits/stdc++.h>
using namespace std;

class Polynomial {
    private :
        int terms;
        int* coeff;
        int* degree;

    public :
        Polynomial(int terms = 3);
        Polynomial(int* coeff, int* degree, int terms);
        Polynomial(const Polynomial& other);
        Polynomial& operator=(const Polynomial& other);
        ~Polynomial();

        int nterms();
        friend istream& operator>> (istream& input, Polynomial& p);
        friend ostream& operator<< (ostream& output, const Polynomial& p);

        Polynomial operator+(const Polynomial& p2);
        Polynomial operator-(const Polynomial& p2);
        Polynomial operator*(const Polynomial& p2);
};

#endif