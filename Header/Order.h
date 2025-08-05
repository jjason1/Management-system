#ifndef ORDER_H
#define ORDER_H

#include <string>
using namespace std;  

class Order{
public:
    int orderId;
    string customerName;
    string items;

    Order(int orderId, const string &customerName, const string &items);

};

#endif