#include <gtest/gtest.h>
#include "../include/min_cut.h"

TEST(test_01, basic_test_set)
{
    ASSERT_TRUE(minCut(-1, 4) == 0);
}

TEST(test_02, basic_test_set)
{
    ASSERT_TRUE(minCut(1, 1) == 0);
}

TEST(test_03, basic_test_set)
{
    ASSERT_TRUE(minCut(5, 2) == 5);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}