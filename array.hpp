#pragma once

#include <cassert>

template <typename T>
class array {
    protected:
        T *a = nullptr;
    public:
        int length;

        T* begin() { return a; }
        T* end()   { return a + length; }

        array(int len) { // constructor
            length = len;
            a = new T[length];
        }

        ~array() {
            if (a != nullptr) delete[] a;
        }

        T& operator[](int i) { // index operations
            assert(i >= 0 && i < length);
            return a[i];
        }

        array<T>& operator=(array<T> &b) {
            if (a != nullptr) delete[] a;
            a = b.a;
            b.a = nullptr;
            length = b.length;
            return *this;
        }
};