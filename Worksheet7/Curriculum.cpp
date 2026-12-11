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
    std::cout << "Available courses (id, type):" << std::endl;
    for (const auto& course : _available_courses) {
        std::cout << course->id() << ", " << course->type() << std::endl;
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
        for (const auto& course : _available_courses) {
            if (course->id() == id) {
                return course;
            }
        }
        throw std::runtime_error("Course with id " + id + " not found.");
}