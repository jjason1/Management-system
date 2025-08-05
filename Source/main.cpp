#include <iostream>
#include "../Header/Restaurant.h"


int main(){
    Restaurant restaurant;

    restaurant.addOrder("Table 1", "Beef Bulgogi and Ribeyes");
    restaurant.addOrder("Table 2", "Beef Bulgogi, Ribeyes, and Corn Cheese");
    restaurant.addOrder("Table 3", "Fries");

    // View pending orders
    restaurant.viewPendingOrders();

    // Complete order with ID 
    restaurant.completeOrders(1);

    // View pending orders after completion
    restaurant.viewPendingOrders();

    restaurant.viewCompletedOrders();

    return 0;
}