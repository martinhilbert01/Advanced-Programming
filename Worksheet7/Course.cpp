#include "Course.h"
#include <iostream>

Course::Course(std::string id)
    : _id(id) {
  std::cout << "Constructing the course " << _id << std::endl;
}

std::string Course::id() const {
  return _id;
}

std::string Course::type() const {
  return "Course";
}

void Course::describe() const {
  std::cout << "This is a course with id " << _id << std::endl;
}