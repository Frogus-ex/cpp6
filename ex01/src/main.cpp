#include "serializer.hpp"
#include "data.hpp"

int main(void) {

  Data object("Tom", "26");
  std::cout << "my object address : " << &object << "\n";

  std::cout << "name = " << object.get_name() << "\n";
  std::cout << "age = " << object.get_age() << "\n";

  uintptr_t basic = Serializer::serialize(&object);
  std::cout << "after serialize : " << basic << "\n";

  Data *ptr = Serializer::deserialize(basic);
  std::cout << "after deserialize : " << ptr << "\n";

  std::cout << "name = " << ptr->get_name() << "\n";
  std::cout << "age = " << ptr->get_age() << "\n";
}
