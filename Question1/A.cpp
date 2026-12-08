#include <iostream>
#include "A.h"
using namespace std;

 void A::print() const {
    cout<<"ANum= "<<ANum<<endl;
  }

  A::A(){}
  A::A(int value): ANum(value) {  }
  A::~A(){}
  