#include <gtest/gtest.h>
#include "array.hpp"

TEST(ArrayTest, default_constructor_should_return_zero_size_array) {
    array arr;
    EXPECT_EQ(arr.size(), 0);
}

TEST(ArrayTest, constructor_with_integer_should_return_given_sized_array_filled_with_zeros) {
    array arr(5);
    EXPECT_EQ(arr.size(), 5);
    for (int i = 0; i < 5; i++) {
        SCOPED_TRACE("i = " + std::to_string(i));
        EXPECT_EQ(arr[i], 0);
    }
}

TEST(ArrayTest, constructor_with_braces_should_return_array_identical_to_braces) {
    array arr = { 1, 2, 3, 4 };
    EXPECT_EQ(arr.size(), 4);
    for (int i = 0; i < 4; i++) {
        SCOPED_TRACE("i = " + std::to_string(i));
        EXPECT_EQ(arr[i], i + 1);
    }
}

TEST(ArrayTest, constructor_with_other_array_should_return_array_identical_to_given_array) {
    array arr1 = { 1, 2, 3, 4 };
    array arr2 = arr1;
    ASSERT_EQ(arr1.size(), arr2.size());
    for (size_t i = 0; i < arr1.size(); i++) {
        SCOPED_TRACE("i = " + std::to_string(i));
        EXPECT_EQ(arr1[i], arr2[i]);
    }
}

TEST(ArrayTest, change_on_copy_constructed_array_should_not_affect_copied_array) {
    array arr1(5);
    array arr2 = arr1;
    arr2[0] = 1;
    EXPECT_EQ(arr1[0], 0);
    EXPECT_EQ(arr2[0], 1);
}

// 현재 construction만 작성 완료