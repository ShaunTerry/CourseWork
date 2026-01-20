#include <iostream>
using namespace std;



class A
{
private:
    int x;
protected:
    int getX();
public:
    void setX();
};

int A::getX()
{
return x;
}

void A::setX()
{
x=10;
}
//_________________________________________________________________

class B
{
private:
    int y;
protected:
    A objA;
    int getY();
public:
    void setY();

};

void B::setY()
{
    y=24;
 //   int a = objA.getX(); }


//______________________________________________________________________

class C: public A
{
protected:
    int z;
public:
    int getZ();
    void setZ();
};

int C::getZ()
{
    return z;
}

void C::setZ()
{
    z=65;
}
