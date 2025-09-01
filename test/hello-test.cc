#include "gtest/gtest.h"
#include "main/hello-greet.h"

TEST(HelloTest, GetGreet) {
    EXPECT_EQ(get_greet("Bazel"), "Hello Bazel");
    EXPECT_EQ(get_greet("World"), "Hello World");
    EXPECT_NE(get_greet("Test"), "Hello Wrong");
}
