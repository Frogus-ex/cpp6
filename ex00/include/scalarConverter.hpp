#pragma once

#include <string>
#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <limits>
#include <sstream>
#include <cmath>

class ScalarConverter{
    private:
        ScalarConverter();
        ~ScalarConverter();
        ScalarConverter (const ScalarConverter &copy);
        ScalarConverter &operator=(const ScalarConverter &other);
    public:
        static void convert(std::string string);
};
