#ifndef NEWDOGSREPO_MANAGER_H
#define NEWDOGSREPO_MANAGER_H
#include <string>
#include <iostream>
#include "Human.h"

class Equipment {
private:
    std::string material;
public:
    virtual ~Equipment() {
        std::cout << "Equipment::~Equipment()" << std::endl;
    }
};

class Documents :public Equipment {
public:
    ~Documents() {
        std::cout << "Documents::~Documents()" << std::endl;
    }
};

class Notebook :public Equipment {
public:
    ~Notebook() {
        std::cout << "Notebook::~Notebook()" << std::endl;
    }
};

class Manager : public Human {
    Equipment* Equipment[10];
public:
    Manager() {
        Equipment[0] = new Documents;
        Equipment[1] = new Notebook;
    }
    ~Manager() {
        for (int i = 0; i < 10; ++i) {
            delete Equipment[i];
        }
    }
};


#endif //NEWDOGSREPO_MANAGER_H