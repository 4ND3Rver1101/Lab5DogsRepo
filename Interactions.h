#ifndef NEWDOGSREPO_INTERACTIONS_H
#define NEWDOGSREPO_INTERACTIONS_H
#include "Human.h"
#include "Manager.h"
#include "Loader.h"
#include "Cashier.h"
#include "Visitor.h"
#include "Cash_Register.h"
#include <vector>
void processBuy(Visitor* customer, Cash_Register* kassa);
void processAllQueues(std::vector<Cash_Register*>& kassas);
#endif //NEWDOGSREPO_INTERACTIONS_H