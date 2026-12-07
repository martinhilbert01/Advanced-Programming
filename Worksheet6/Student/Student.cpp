#include "Student.h"
#include <iostream>
#include <string>
#include <vector>

Student::Student(std::string name, std::string reg_number) : name_(name), reg_number_(reg_number) {}

void Student::register_for(const Course course) {
    courses_.push_back(course);
}


void Student::list_courses() const {
    if (courses_.size() == 0) {
        std::cout << name_ << " is taking no courses this semester :(" << std::endl;
    } else if (courses_.size() == 1) {
        std::cout << name_ << " is taking this course this semester: " << courses_[0].get_id() << std::endl;
    } else {
        std::cout << name_ << " is taking this course this semester: ";
        for (int i = 0; i < courses_.size(); ++i) {
            std::cout << courses_[i].get_id() << ", ";
        }
        std::cout << "\n";
    }
    
}