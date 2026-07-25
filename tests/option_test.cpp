#include "gtest/gtest.h"
#include <string>

#define private public
#include "option.hpp"
#undef private

TEST(OptionTest, DefaultContructorShouldReturnNone) {
  Option<int> option;

  EXPECT_EQ(option.type_, Option<int>::Type::None);
}

TEST(OptionTest, ConstructorWithDataShouldReturnSome) {
  Option<int> option(1);

  EXPECT_EQ(option.type_, Option<int>::Type::Some);
}

TEST(OptionTest, GetFromNoneShouldThrow) {
  Option<int> option;
  EXPECT_THROW(option.Get(), std::runtime_error);
}

TEST(OptionTest, GetFromSomeShouldNotThrow) {
    Option<int> option(1);
    EXPECT_NO_THROW(option.Get());
}

TEST(OptionTest, DataInConstructorShouldBeSet) {
    Option<int> option(1);
    EXPECT_EQ(option.Get(), 1);
}

TEST(OptionTest, IsNoneShouldReturnTrueIfHasNoData) {
    Option<int> option;
    EXPECT_TRUE(option.IsNone());
}

TEST(OptionTest, IsNoneShouldReturnFalseIfHasData) {
    Option<int> option(1);
    EXPECT_FALSE(option.IsNone());
}

TEST(OptionTest, IsSomeShouldReturnFalseIfHasNoData) {
    Option<int> option;
    EXPECT_FALSE(option.IsSome());
}

TEST(OptionTest, IsSomeShouldReturnTrueIfHasData) {
    Option<int> option(1);
    EXPECT_TRUE(option.IsSome());
}

TEST(OptionTest, WorksWithStringType) {
    Option<std::string> option("hello");

    EXPECT_TRUE(option.IsSome());
    EXPECT_EQ(option.Get(), "hello");
}

TEST(OptionTest, WorksWithUserDefinedType) {
    struct Point { int x; int y; };
    Option<Point> option(Point{1, 2});

    EXPECT_TRUE(option.IsSome());
    EXPECT_EQ(option.Get().x, 1);
}

TEST(OptionTest, WorksWithConstOption) {
    const Option<int> a(1);
    EXPECT_TRUE(a.IsSome());
    EXPECT_EQ(a.Get(), 1);
}

TEST(OptionTest, CopiedOptionIsIndependent) {
    Option<int> a(1);
    const Option<int> b = a;

    EXPECT_EQ(a.type_, b.type_);
    EXPECT_EQ(a.data_, b.data_);
}

TEST(OptionTest, WorksWithPointer) {
    int data = 1;
    Option<int*> option(&data);

    EXPECT_TRUE(option.IsSome());
    EXPECT_EQ(option.Get(), &data);
    EXPECT_EQ(*option.Get(), data);
}