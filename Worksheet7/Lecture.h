#ifndef LECTURE_H
#define LECTURE_H

#include "Course.h"

class Lecture : public Course {
private:
  std::string _exam_date;

public:
  // TODO: Add describe()

  Lecture(std::string id, std::string exam_date);

  std::string type() const override;

  void describe() const override;
};

#endif // LECTURE_H