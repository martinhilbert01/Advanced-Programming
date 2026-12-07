#include "StudentCard.h"

StudentCard::StudentCard(const Student& student) : student_name_ = student.name_() {}

void StudentCard::print() {
    std::cout << "This card belongs too: " << student_name_ << std::endl;
}