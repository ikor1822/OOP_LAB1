#include <gtest/gtest.h>
#include "../include/palin.h"

TEST(PalinTest, Palindromes) {
    ASSERT_TRUE(palin("adda"));
    ASSERT_TRUE(palin("radar"));
    ASSERT_TRUE(palin("1221"));
    ASSERT_TRUE(palin("ajdnccndja"));
}

TEST(PalinTest, Nopalindromes) {
    ASSERT_FALSE(palin("hello"));
    ASSERT_FALSE(palin("world"));
    ASSERT_FALSE(palin("car"));
    ASSERT_FALSE(palin("beautiful"));
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}