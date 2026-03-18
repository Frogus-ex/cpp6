#include "base.hpp"
#include <cstdlib>

int main()
{
    srand(static_cast<unsigned int>(time(0)));
    Base* p = generate();
    Base& ref = *p;
    identify(p);
    identify(ref);
}
