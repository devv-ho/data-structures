#pragma once
#include <stdexcept>

template <typename T>
class Option {
public:
  Option() { type_ = Type::None; }

  Option(T data) {
    type_ = Type::Some;
    data_ = data;
  }

  bool IsSome() const { return type_ == Type::Some; }
  bool IsNone() const { return type_ == Type::None; }

  const T& Get() const {
    if (IsNone())
      throw std::runtime_error("None");
    return data_;
  }

private:
  enum class Type {
    Some,
    None,
  };

  Type type_;
  T data_;
};