#include <iostream>
#include "A.h"
using namespace std;

int A::findLength(const char* str) const{
    int length{0};
    if(str != nullptr){
    while(str[length] != '\0'){
        ++length;
    }
    }
    return length;
}
void A::copyChars(const char* src, char* dest){
    int i{0};
    while(src[i] != '\0'){
        dest[i]=src[i];
        ++i; 
    }
    dest[i]='\0';
}

 void A::print() const {
    cout<<"cptr A= "<<cptr<<endl;
  }

  A::A(): cptr(nullptr){  }
  A::A(const char* charStr): cptr(new char[1+findLength(charStr)]){ 
    copyChars(charStr, cptr);
   }

  A::~A(){
    delete[] cptr;
  }
  