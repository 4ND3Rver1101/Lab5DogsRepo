#include "Interactions.h"
#include <iostream>
#include <algorithm> // for std::min, std::find, std::distance  // Ensures utilities are available
#include <cmath> // for floating-point tolerance  // Added for precise comparisons
#include <string>
#include <map>

void processBuy(Visitor* customer, Cash_Register* kassa) {
    // ... (unchanged buying logic)
}

void processAllQueues(std::vector<Cash_Register*>& kassas) {  // New function to encapsulate queue processing loop
    bool active = true;  // Flag to continue while queues are non-empty
    while (active) {
        active = false;  // Reset flag each iteration
        for (auto k : kassas) {
            if (!k->queue.empty()) {  // Check for pending customers
                active = true;  // Set flag if processing occurs
                Visitor* customer = k->queue.front();  // Get next customer
                k->queue.pop_front();  // Remove from queue
                processBuy(customer, k);  // Handle purchase
                if (customer->shoppingList.empty()) {  // Check if done
                    std::cout << "Customer finished shopping." << std::endl;
                } else {
                    int next_id = k->id + 1;  // Determine next register
                    if (next_id > static_cast<int>(kassas.size())) {  // Handle end of line
                        std::cout << "Customer cannot buy remaining items:" << std::endl;
                        for (const auto& p : customer->shoppingList) {
                            std::cout << p.first << ": " << p.second << std::endl;
                        }
                    } else {
                        kassas[next_id - 1]->queue.push_back(customer);  // Move to next queue
                    }
                }
            }
        }
    }
}