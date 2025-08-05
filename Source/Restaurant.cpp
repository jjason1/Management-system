#include "../Header/Restaurant.h"
#include <iostream>

Restaurant::Restaurant() : nextOrderId(1) {}

void Restaurant::addOrder(const string &customerName, const string &items)
{
    Order newOrder(nextOrderId++, customerName, items);

    pendingOrders.push(newOrder);
    cout << "Order #" << newOrder.orderId << " added for " << newOrder.customerName << "." << endl;
}

void Restaurant::viewPendingOrders()
{
    if (pendingOrders.empty())
    {
        cout << "There are no pending orders." << endl;
        return;
    }

    queue<Order> tempQueue = pendingOrders;
    cout << "Pending orders: " << endl;
    while (!tempQueue.empty())
    {
        Order currentOrder = tempQueue.front();
        tempQueue.pop();

        cout << "Order #" << currentOrder.orderId << ": " << currentOrder.customerName << " - " << currentOrder.items << endl;
    }
}

void Restaurant::completeOrders(int a)
{
    cout << "Complete orders: " << endl;
    if (pendingOrders.empty())
    {
        cout << "No orders to complete." << endl;
        return;
    }

    queue<Order> tempQueue = pendingOrders;
    vector<Order> tempVector = {};

    while (!tempQueue.empty())
    {
        Order currentOrder = tempQueue.front();
        tempVector.push_back(currentOrder);
        tempQueue.pop();
    }

    for (auto i = tempVector.begin(); i != tempVector.end(); ++i)
    {
        if (i->orderId == a)
        {
            Order completedOrder = *i;
            tempVector.erase(i);
            completedOrders.push_back(completedOrder);

            cout << "Order #" << completedOrder.orderId << " completed for " << completedOrder.customerName << "." << endl;
            break;
        }
    }

    pendingOrders = queue<Order>();

    for (const auto &Order : tempVector)
    {
        pendingOrders.push(Order);
    }
}

void Restaurant::viewCompletedOrders(){
    cout << "Complete orders: " << endl;
    if(completedOrders.empty()){
        cout << "There are no completed orders" << endl;
        return;
    }

    for(const auto &order : completedOrders){
        cout << "Order #" << order.orderId << ": " << order.customerName << " - " << order.items << endl;
        cout << "Total completed orders: " << completedOrders.size() << endl;
    }
}