#include "gtest/gtest.h"

#include "array.hpp"

TEST(Test, InputSizeShouldMatchArraySize) {
    Array<int, 5> arr;

    EXPECT_EQ(arr.size(), 5);
}

TEST(Test, DefaultConstructorShouldReturnArrayFilledWithZeros) {
    Array<int, 5> arr;

    for (size_t i = 0; i < arr.size(); i++) {
        SCOPED_TRACE("i = " + std::to_string(i));
        EXPECT_EQ(arr[i], 0);
    }
}

TEST(Test, ArrayConstructedWithBracesShouldBeIdenticalToGivenBraces) {
    Array<int, 5> arr = { 0, 1, 2, 3, 4 };

    for (size_t i = 0; i < arr.size(); i++) {
        SCOPED_TRACE("i = " + std::to_string(i));
        EXPECT_EQ(arr[i], i);
    }
}

TEST(Test, ArrayConstructedWithOtherArrayShouldBeIdenticalToGivenArray) {
    Array<int, 5> arr_1 = { 0, 1, 2, 3, 4 };

    Array<int, 5> arr_2 = arr_1;

    EXPECT_EQ(arr_1.size(), arr_2.size());
    for (size_t i = 0; i < arr_2.size(); i++) {
        SCOPED_TRACE("i = " + std::to_string(i));
        EXPECT_EQ(arr_1[i], arr_2[i]);
    }
}

TEST(Test, AssigningValueUsingBracesShouldBeAppliedToArray) {
    Array<int, 5> arr;

    EXPECT_NE(arr[0], 1);

    arr[0] = 1;

    EXPECT_EQ(arr[0], 1);
}
