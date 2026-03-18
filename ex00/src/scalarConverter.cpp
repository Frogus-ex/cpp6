#include "scalarConverter.hpp"

ScalarConverter::ScalarConverter () {}

ScalarConverter::~ScalarConverter () {}

ScalarConverter::ScalarConverter (const ScalarConverter &copy) { (void)copy; }

ScalarConverter &
ScalarConverter::operator= (const ScalarConverter &other)
{
  (void)other;
  return *this;
}

int
specialCase (std::string &str)
{
  std::string string = str;
  if (string == "nan" || string == "nanf")
    return (
        std::cout
            << "char: impossible\nint: impossible\nfloat: nanf\ndouble: nan\n",
        1);
  if (string == "+inf" || string == "+inff")
    return (std::cout << "char: impossible\nint: impossibe\nfloat: "
                         "+inff\ndouble: +inf\n",
            1);
  if (string == "-inf" || string == "-inff")
    return (std::cout << "char: impossible\nint: impossibe\nfloat: "
                         "-inff\ndouble: -inf\n",
            1);
  return (0);
}

std::string
trim (std::string &string)
{
  std::string whitespace (" \t\f\v\n\r");
  size_t first = string.find_first_not_of (whitespace);
  if (first == std::string::npos)
    return (string);
  size_t last = string.find_last_not_of (whitespace);
  std::string result = string.substr (first, (last - first + 1));
  return (result);
}

bool
check_valid_type (std::string str)
{
  char *ptr_end;
  size_t first = str.find_first_not_of (" \t\n\r\v\f");
  if (first == std::string::npos)
    return (false);
  double val = std::strtod (str.c_str (), &ptr_end);
  if (std::isinf (val))
    return (false);
  if (*ptr_end == '\0')
    return (true);
  if (*ptr_end == 'f' && *(ptr_end + 1) == '\0')
    return (true);
  if (str.length () == 1 && !std::isdigit (str[0]))
    return (true);
  return (false);
}

void
convertChar (std::string str)
{
  unsigned char letter = static_cast<unsigned char> (*str.c_str ());
  if (std::isprint (letter))
    std::cout << "char: '" << letter << "'\n";
  else
    std::cout << "char: Non displayable\n";
  std::cout << "int: " << static_cast<int> (letter) << "\n";
  if (std::fmod (letter, 1.0) == 0.0)
    std::cout << std::fixed << std::setprecision (1);
  std::cout << "float: " << static_cast<float> (letter) << "f\n";
  std::cout << "double: " << static_cast<double> (letter) << "\n";
}

void
convertInt (std::string str)
{
  int i;
  std::stringstream ss (str);
  ss >> i;
  if (ss.fail ())
    {
      std::cout << "Overflow type error !\n";
      return;
    }
  std::cout << "int: " << static_cast<int> (i) << "\n";
  if (i >= 32 && i <= 126)
    std::cout << "char: '" << static_cast<unsigned char> (i) << "'\n";
  else
    std::cout << "char: Non displayable\n";
  if (std::fmod (i, 1.0) == 0.0)
    std::cout << std::fixed << std::setprecision (1);
  std::cout << "float: " << static_cast<float> (i) << "f\n";
  std::cout << "double: " << static_cast<double> (i) << "\n";
}

void
convertFloat (std::string str)
{
  float i;
  std::stringstream ss (str);
  ss >> i;
  if (ss.fail ())
    {
      std::cout << "Overflow type error !\n";
      return;
    }
  if (i >= static_cast<double>(std::numeric_limits<int>::max()) || i <= static_cast<double>(std::numeric_limits<int>::min()))
    std::cout << "int: " << "non displayable\n";
  else
    std::cout << "int: " << static_cast<int> (i) << "\n";
  if (i >= 32 && i <= 126)
    std::cout << "char: '" << static_cast<unsigned char> (i) << "'\n";
  else
    std::cout << "char: non displayable\n";
  std::cout << std::fixed << std::setprecision (1);
  std::cout << "float: " << static_cast<float> (i) << "f\n";
  std::cout << "double: " << static_cast<double> (i) << "\n";
}

void
convertDouble (std::string str)
{
  double i;
  std::stringstream ss (str);
  ss >> i;
  if (ss.fail ())
    {
      std::cout << "Overflow error type\n";
      return;
    }
  if (i >= static_cast<double>(std::numeric_limits<int>::max()) || i <= static_cast<double>(std::numeric_limits<int>::min()))
    std::cout << "int: " << "non displayable\n";
  else
    std::cout << "int: " << static_cast<int> (i) << "\n";
  if (i >= 32 && i <= 126)
    std::cout << "char: '" << static_cast<unsigned char> (i) << "'\n";
  else
    std::cout << "char: non displayable\n";
  std::cout << std::fixed << std::setprecision (1);
  std::cout << "float: " << static_cast<float> (i) << "f\n";
  std::cout << "double: " << i << "\n";
}

void
ScalarConverter::convert (std::string str)
{
  str = trim (str);
  if (specialCase (str))
    return;
  if (check_valid_type (str) == false)
    {
      std::cout << "This is not a scalar data\n";
      return;
    }
  if (str.length () == 1 && !std::isdigit (str[0]))
    convertChar (str);
  else if (str.find ("f") != std::string::npos)
    convertFloat (str);
  else if (str.find (".") != std::string::npos)
    convertDouble (str);
  else
    convertInt (str);
}
