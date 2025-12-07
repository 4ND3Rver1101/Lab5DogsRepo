#ifndef DOGSLIFE_HUMAN_H
#define DOGSLIFE_HUMAN_H

#include <string>

class Human {
    std::string name;
    std::string occupation;
    std::string mood;
    std::string salary;
    std::string action;
public:
    void setOccupation(const std::string&);
    std::string& getOccupation();
    void setName(const std::string&);
    std::string& getName();
    void setMood(const std::string&);
    std::string& getMood();
    void setSalary(const std::string&);
    std::string& getSalary();
    void setAction(const std::string&);
    std::string& getAction();

    virtual ~Human() = default;
};


#endif //NEWDOSREPO_HUMAN_H