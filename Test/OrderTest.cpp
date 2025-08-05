#include "gtest/gtest.h"
#include "../Header/Order.h"

TEST(OrderTest, ConstructorTest) {
    Order order(1, "Burger", 2);
    EXPECT_EQ(order.getOrderID(), 1);
    EXPECT_EQ(order.getItemName(), "Burger");
    EXPECT_EQ(order.getQuantity(), 2);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
