#include "../Header/Order.h"
#include <iostream>

Order::Order(int orderId, const string &customerName, const string &items){
    this->orderId = orderId;
    this->customerName = customerName;
    this->items = items;
}