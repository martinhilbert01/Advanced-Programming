#ifndef COURSE_H
#define COURSE_H

#include <string>

class Course {
protected:
  std::string _id;

public:
  Course(std::string);

  std::string id() const;

  virtual std::string type() const;

  // TODO: Add describe()
  virtual void describe() const;

  // TODO: Declare the destructor as virtual (why?)
  virtual ~Course() = default;
};

#endif // COURSE_Η
