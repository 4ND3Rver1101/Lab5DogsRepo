#include "Human.h"

void Human::setName(const std::string& n) {
    name = n;
}

std::string& Human::getName() {
    return name;
}

void Human::setOccupation(const std::string& o) {
    occupation = o;
}
std::string& Human::getOccupation() {
    return occupation;
}

void Human::setMood(const std::string& m) {
    mood = m;
}

std::string& Human::getMood() {
    return mood;
}

void Human::setSalary(const std::string& s) {
    salary = s;
}

std::string& Human::getSalary() {
    return salary;
}

void Human::setAction(const std::string& a) {
    action = a;
}

std::string& Human::getAction() {
    return action;
}