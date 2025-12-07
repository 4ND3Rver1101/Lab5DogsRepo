#include "Test.h"
#include "Human.h"
#include "Interactions.h"
#include <iostream>
#include "Manager.h"
#include "Loader.h"
#include "Cashier.h"
#include "Visitor.h"
#include "Cash_Register.h"
#include <vector>
#include <map>
#include <string>

void test() {
    // Use factories to create cash registers
    std::vector<Cash_Register*> kassas;

    CashRegisterConfig config1 = { 1, {"fish", "crayfish"}, {100.0, 50.0} };
    PieceCashRegisterCreator creator1(config1);
    kassas.push_back(creator1.create());

    CashRegisterConfig config2 = { 2, {"bread", "pastry"}, {200.0, 150.0} };
    PieceCashRegisterCreator creator2(config2);
    kassas.push_back(creator2.create());

    CashRegisterConfig config3 = { 3, {"tomatoes", "cucumbers", "potatoes"}, {50.0, 60.0, 70.0} };
    WeightCashRegisterCreator creator3(config3);
    kassas.push_back(creator3.create());

    CashRegisterConfig config4 = { 4, {"beef", "chicken", "pork"}, {30.0, 40.0, 25.0} };
    WeightCashRegisterCreator creator4(config4);
    kassas.push_back(creator4.create());

    // Create example customers
    std::vector<Visitor*> allCust;
    Visitor* customer1 = new Visitor();
    customer1->shoppingList = { {"fish", 10}, {"tomatoes", 2.5}, {"beef", 1.0} };
    allCust.push_back(customer1);

    Visitor* customer2 = new Visitor();
    customer2->shoppingList = { {"bread", 5}, {"crayfish", 3}, {"pork", 3.0} };
    allCust.push_back(customer2);

    Visitor* customer3 = new Visitor();
    customer3->shoppingList = { {"pastry", 2}, {"cucumbers", 1.5}, {"chicken", 2.0}, {"potatoes", 5.0} };
    allCust.push_back(customer3);

    // Add all customers to the first kassa's queue initially
    for (auto c : allCust) {
        kassas[0]->queue.push_back(c);
    }

    // Process all queues
    processAllQueues(kassas);

    // Cleanup
    for (auto c : allCust) {
        delete c;
    }
    for (auto k : kassas) {
        delete k;
    }
}