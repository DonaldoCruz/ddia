#include <gtest/gtest.h>
#include <vector>
#include "kv/merge.h"

class VectorTest : public testing::Test {
    protected:
        VectorTest() {
            Data e1 {"Samir", "Worker", false};
            Data e2 {"Justin", "Supervisor", false};
            Data e3 {"Son", "Carrier", false};
            l1.push_back(e2);
            l1.push_back(e1);
            l1.push_back(e3);
            
        }

    vector<Data> empty;
    vector<Data> l1;
    vector<Data> l2;

        
}
TEST_F()

TEST(VectorMerge, OneEmptyList) {
    EXPECT_STRNE("hello", "world");
    EXPECT_EQ(7 * 6, 20);
}
