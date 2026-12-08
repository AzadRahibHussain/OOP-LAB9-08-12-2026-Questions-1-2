#include <iostream>
#include "C.h"
using namespace std;

void C::print() const{
B::print();
cout<<"CDouble= "<<CDouble<<endl;
A::print();
}
 C::C(){ }

 C::C(int iValue, char chr, double dValue):A(iValue), B(chr),  CDouble(dValue){ }
 C::~C(){ }
