#pragma once

#include <iostream>

class Person {
protected:
    std::string name;
    std::string address;
    int id;

public:
    Person(std::string name, std::string address, int id);
    virtual ~Person() = default;
    int getId() const;
    std::string getName() const;

    virtual void displayInfo() const;
};
