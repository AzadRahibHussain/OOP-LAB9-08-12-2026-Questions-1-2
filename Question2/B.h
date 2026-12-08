
#ifndef CLASS_B_H
#define CLASS_B_H

class B {
    private:
        char* cptr;    
        int findLength(const char* str) const;
        void copyChars(const char* src, char* dest);   
    protected:
        void print() const;
          
    public:
        B();
        B(const char* );
        ~B();

};

#endif