#ifndef STUDENT_H
#define STUDENT_H

#include "Course.h"
#include <string>
#include <vector>

class Student {
  private:
    std::string name_;
    const std::string reg_number_;
    std::vector<Course> courses_;

    friend class StudentCard;

  public:
    Student(std::string name_, std::string reg_number_);

    void register_for(const Course course);

    void list_courses() const;

};

#endif // STUDENT_H