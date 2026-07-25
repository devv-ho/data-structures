#pragma once

#include <cstdlib>

#include "option.hpp"

template<typename T>
class Vector {
public:
    Vector() {
        data_ = new T[kDefaultCapaity];
        size_ = 0;
        capacity_ = kDefaultCapaity;
    }

    size_t Size() {
        return size_;
    }

    void PushBack(const T element) {
        if (size_ >= capacity_) {
            capacity_ *= kCapacityGrowthFactor;
            T* tmp = new T[capacity_];
            for (size_t i = 0; i < size_; i++) {
                tmp[i] = data_[i];
            }
            delete data_;
            data_ = tmp;
        }

        size_++;
        data_[size_] = element;
    }

    T& operator[](const size_t i) = delete;

    Option<T> Get()

private:
    static constexpr size_t kDefaultCapaity = 16;
    static constexpr size_t kCapacityGrowthFactor = 2;

    T* data_;
    size_t size_;
    size_t capacity_;
};