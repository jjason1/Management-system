#ifndef RESTAURANT_H
#define RESTAURANT_H

#include <queue>
#include <vector>
#include "Order.h"

class Restaurant{
private:
    queue<Order> pendingOrders;
    vector<Order> completedOrders;
    int nextOrderId;

public:
    Restaurant(); 
    void addOrder(const string &customerName, const string &items);
    void viewPendingOrders();
    void completeOrders(int a);
    void viewCompletedOrders();

};

#endif // RESTAURANT_H