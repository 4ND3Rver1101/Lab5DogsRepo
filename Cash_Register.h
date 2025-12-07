#ifndef NEWDOGSREPO_CASHREGISTER_H
#define NEWDOGSREPO_CASHREGISTER_H
#include "Product_Hall.h"
#include <string>
#include <list>
#include <vector>
#include "Visitor.h"
#include <algorithm> // for std::min, std::distance, std::find

class Cash_Register : public Product_Hall {
public:
    int id;
    std::list<Visitor*> queue;
    std::vector<std::string> productNames;
    virtual ~Cash_Register() {}
    virtual void buy(int idx, double qty) = 0;
    virtual double getStock(int idx) const = 0;
};

class Kassa_per_Piece : public Cash_Register {
public:
    std::vector<int> stock;
    void buy(int idx, double qty) override {
        stock[idx] -= static_cast<int>(qty);
    }
    double getStock(int idx) const override {
        return stock[idx];
    }
};

class Kassa_per_Weight : public Cash_Register {
public:
    std::vector<double> stock;
    void buy(int idx, double qty) override {
        stock[idx] -= qty;
    }
    double getStock(int idx) const override {
        return stock[idx];
    }
};

// New: Config struct for uniform initialization
struct CashRegisterConfig {
    int id;
    std::vector<std::string> productNames;
    std::vector<double> initialStock;
};

// New: Abstract Creator with factory method
class CashRegisterCreator {
protected:
    CashRegisterConfig config;
public:
    CashRegisterCreator(const CashRegisterConfig& c) : config(c) {}
    virtual ~CashRegisterCreator() = default;
    virtual Cash_Register* create() = 0;
};

// New: Concrete Creator for per-piece
class PieceCashRegisterCreator : public CashRegisterCreator {
public:
    PieceCashRegisterCreator(const CashRegisterConfig& c) : CashRegisterCreator(c) {}
    Cash_Register* create() override {
        Kassa_per_Piece* k = new Kassa_per_Piece();
        k->id = config.id;
        k->productNames = config.productNames;
        k->stock.resize(config.initialStock.size());
        for (size_t i = 0; i < config.initialStock.size(); ++i) {
            k->stock[i] = static_cast<int>(config.initialStock[i]);
        }
        return k;
    }
};

// New: Concrete Creator for per-weight
class WeightCashRegisterCreator : public CashRegisterCreator {
public:
    WeightCashRegisterCreator(const CashRegisterConfig& c) : CashRegisterCreator(c) {}
    Cash_Register* create() override {
        Kassa_per_Weight* k = new Kassa_per_Weight();
        k->id = config.id;
        k->productNames = config.productNames;
        k->stock = config.initialStock;
        return k;
    }
};

#endif //NEWDOGSREPO_CASHREGISTER_H