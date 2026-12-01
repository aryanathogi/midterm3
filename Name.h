#ifndef NAME_H
#define NAME_H
#include <iostream> 
using namespace std;
class Name{
    private:
    char *firstName{};
    char middle{};
    char *lastName{};
    int len(const char *str)const;
    char dynamicCopy(char *dest,const char *src);
    public:
    Name();
    Name( char *,char ,char *);
    Name(const Name& obj);
    Name operator=(const Name& obj);
    void print();
    int getlen()const;
    friend ostream& operator<<(ostream& out, Name& obj);

};

#endif