#include <iostream>
#include "B.h"
using namespace std;

 void B::print() const {
    cout<<"cptr B= "<<cptr<<endl;
  }
int B::findLength(const char* str) const{
    int length{0};
    if(str != nullptr){
    while(str[length] != '\0'){
        ++length;
    }
    }
    return length;
}
  void B::copyChars(const char* src, char* dest){
    int i{0};
    while(src[i] != '\0'){
        dest[i]=src[i];
        ++i; 
    }
    dest[i]='\0';
}

  B::B(): cptr(nullptr){  }
  B::B(const char* charStr): cptr(new char[1+findLength(charStr)]){ 
    copyChars(charStr, cptr);
   }
 
  B::~B(){
      delete[] cptr;
  }
  
  