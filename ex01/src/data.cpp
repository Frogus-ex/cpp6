#include "data.hpp"

Data::Data (std::string name, std::string age) : _name(name), _age(age) {}

Data::~Data () {}

Data::Data (const Data &copy) { *this = copy;}

Data &
Data::operator= (const Data &other)
{
  if (this != &other)
  {
    _name = other._name;
    _age = other._age;
  }
  return *this;
}

const std::string& Data::get_name() const {return _name;}

const std::string& Data::get_age() const {return _age;}
