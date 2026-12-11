#include "Curriculum.h"
#include "Course.h"
#include "Lecture.h"
#include "Practical.h"
#include <algorithm>
#include <iostream>
#include <memory>
#include <vector>

// TODO: Implement the constructor
Curriculum::Curriculum()
    : _available_courses{
        std::make_shared<Lecture>("IN1503", "2026-07-01"), 
        std::make_shared<Practical>("IN2186", 5)} {
    for (const auto& course : _available_courses) {
        std::cout << "Constructing the course " << course->id() << std::endl;
    }
}

// TODO: Implement print_courses()
void Curriculum::print_courses() const {
    std::cout << "Available courses (id, type):" << std::endl;
    for (const auto& course : _available_courses) {
        std::cout << course->id() << ", " << course->type() << std::endl;
    }
}

// TODO: Implement request(std::string id) (the linker will complain till you do that)
std::shared_ptr<const Course> Curriculum::request(std::string id) const {
    try {
        for (const auto& course : _available_courses) {
            if (course->id() == id) {
                std::shared_ptr<const Course> ptr = std::make_shared<const Course>(id);
                return ptr;
            }
        }
        throw std::out_of_range("Course with id " + id + " not found.");
    } catch(std::out_of_range& err) {
        std::cerr << err.what() << std::endl;
    }
}