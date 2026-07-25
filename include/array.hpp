#pragma once

#include <initializer_list>
#include <memory.h>
#include <cstddef>

template <typename T, int N>
class Array {
public:
    Array() { memset(array_, 0, N * sizeof(T)); }
    Array(const std::initializer_list<T> _list) { memcpy(array_, _list.begin(), N * sizeof(T)); }
    Array(const Array<T, N>& other_) { memcpy(array_, other_.array_, N * sizeof(T)); }

    Array& operator=(const Array<T, N>& other_) { memcpy(array_, other_.array_, N * sizeof(T)); }
    T& operator[](const size_t _idx) { return array_[_idx]; }

    size_t size() const { return N; }

private:
    T array_[N];
};

