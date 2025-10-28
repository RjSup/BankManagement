#include <iostream>
#include "Person.h"

Person::Person(std::string name, std::string address, int id)
    : name(name), address(address), id(id) {}

int Person::getId() const { return id; }

std::string Person::getName() const { return name; }

void Person::displayInfo() const {
    std::cout << "Customer: " << name << " (ID: " << id << ")\n";
    std::cout << "Address: " << address << "\n";
}
