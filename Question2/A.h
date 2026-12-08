#ifndef CLASS_A_H
#define CLASS_A_H


class A {
    char* cptr;
     int findLength(const char* str) const;
    void copyChars(const char* src, char* dest);
    protected:
     void print() const;
               
    public:
    A();
    A(const char*);
    ~A();

};

#endif
