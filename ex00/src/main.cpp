#include "scalarConverter.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
        std::cout << "wrong number of args\n";
    else
        ScalarConverter::convert(av[1]);
}
