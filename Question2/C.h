#ifndef CLASS_C_H
#define CLASS_C_H
#include "A.h"
#include "B.h"

class C: public A, public B{

char* cptr;
int findLength(const char* str) const;
void copyChars(const char* src, char* dest);
 public:
    void print() const;
    C();
    C(const char*,const char*,const char*);
    ~C();

};

#endif
