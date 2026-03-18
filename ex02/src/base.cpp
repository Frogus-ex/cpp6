#include <cstdlib>
#include "base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base(){}

Base* generate()
{
    if (rand() % 3 == 0)
    {
        return (new A());
    }
    else if (rand() % 3 == 1)
    {
        return (new B);
    }
    else
    {
        return (new C);
    }
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p) != NULL)
        std::cout << "it is type A !\n";
    else if (dynamic_cast<B*>(p) != NULL)
        std::cout << "it is type B !\n";
    else
        std::cout << "it is type C !\n";
}

void identify(Base& p)
{
    if (dynamic_cast<A*>(&p) != NULL)
        std::cout << "it is type A !\n";
    else if (dynamic_cast<B*>(&p) != NULL)
        std::cout << "it is type B !\n";
    else
        std::cout << "it is type C !\n";
}
