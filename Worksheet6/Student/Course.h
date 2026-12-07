#ifndef COURSE_H
#define COURSE_H

#include <string>

enum class CourseType {
  Lecture,
  Seminar,
  Practical,
};

class Course {
  private:
    std::string course_id_;
    CourseType courseType_;

  public:
    Course(std::string course_id_, CourseType courseType_);

    std::string get_id() const;

};

#endif // COURSE_Η