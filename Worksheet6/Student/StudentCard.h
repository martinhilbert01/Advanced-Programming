#ifndef STUDENTCARD_H
#define STUDENTCARD_Η

#include <iostream>
#include <string>

#include "Student.h"

class StudentCard {
  private:
    std::string student_name_;

  public:
    StudentCard(const Student& student);

    void print();
  
};

#endif