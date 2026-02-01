
#ifndef COMPLEX_NUMBER_H
#define COMPLEX_NUMBER_H

struct Complex {
    double real;       
    double imaginary;
};

Complex sl(Complex a, Complex b);
Complex vi(Complex a, Complex b);
Complex umn(Complex a, Complex b);
Complex del(Complex a, Complex b);


#endif