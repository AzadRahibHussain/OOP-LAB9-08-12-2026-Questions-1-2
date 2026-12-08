#include <iostream>
#include "B.h"
using namespace std;

 void B::print() const {
    cout<<"BChar= "<<BChar<<endl;
  }

  B::B(){}
  B::B(char ch): BChar(ch) {  }
  B::~B(){}
  
  