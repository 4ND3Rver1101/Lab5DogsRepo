#ifndef NEWDOGSREPO_VISITOR_H
#define NEWDOGSREPO_VISITOR_H

#include "Human.h"
#include <map>
using namespace std;

class Visitor : public Human {
public:
	std::map<std::string, double> shoppingList;
};

#endif //NEWDOGSREPO_VISITOR_H