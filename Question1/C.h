#ifndef CLASS_C_H
#define CLASS_C_H
#include "A.h"
#include "B.h"

class C: public A, public B{

 double CDouble{};

 public:
    void print() const;
    C();
    C(int, char, double);
    ~C();

};

#endif