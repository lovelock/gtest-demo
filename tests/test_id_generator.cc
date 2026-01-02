#include "id_generator.h"
#include <gtest/gtest.h>

TEST(IdGeneratorTest1, FirstIdIsOne) { EXPECT_EQ(1, next_id()); }
TEST(IdGeneratorTest2, SecondIdIsOne) { EXPECT_NE(2, next_id()); }
