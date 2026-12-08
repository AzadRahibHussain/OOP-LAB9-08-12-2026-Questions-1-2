#include <iostream>
#include "C.h"
using namespace std;

int C::findLength(const char* str) const{
    int length{0};
    if(str != nullptr){
    while(str[length] != '\0'){
        ++length;
    }
    }
    return length;
}
  void C::copyChars(const char* src, char* dest){
    int i{0};
    while(src[i] != '\0'){
        dest[i]=src[i];
        ++i; 
    }
    dest[i]='\0';
}

void C::print() const{
B::print();
A::print();
cout<<"cptr C= "<<cptr <<endl;
}
 C::C(): cptr(nullptr){}

  C::C(const char* charStrA, const char* charStrB, const char* charStrC):
  A(charStrA), B(charStrB), cptr(new char[1+findLength(charStrC)]){ 
    copyChars(charStrC, cptr);
   }
 C::~C(){ 
      delete[] cptr;
 }
