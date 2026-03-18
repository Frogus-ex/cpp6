#pragma once

#include <iostream>
#include <string>

class Data {
    private:
        std::string _name;
        std::string _age;
    public:
        Data(std::string name = "polo", std::string age = "1500");
        ~Data();
        Data (const Data &copy);
        Data &operator=(const Data &other);
        const std::string& get_name() const;
        const std::string& get_age() const;
};
