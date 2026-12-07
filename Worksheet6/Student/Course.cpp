#include "Course.h"
#include <iostream>

Course::Course(std::string course_id, CourseType courseType) : course_id_(course_id), courseType_(courseType) {}

std::string Course::get_id() const {
    return course_id_;
}