#pragma once

#include <algorithm>
#include <iostream>
#include "array.hpp"

template <typename T>
class FastStack {
    array<T> a;
    int n;
    public:
        FastStack() : a(1){
            n = 0;
        }

        int size() {
            return n;
        }

        int capacity() {
            return a.length;
        }

        T get(int i) {
            return a[i];
        }

        T set(int i, T x) {
            T y = a[i];
            a[i] = x;
            return y;
        }

        void resize() {
            array<T> b(std::max(2*n, 1));
            std::copy(a.begin()+0,a.begin()+n,b.begin()+0);
            a = b;
        }

        void add(int i, T x) {
            if (n + 1 > a.length) resize();
            std::copy_backward(a.begin()+i, a.begin()+n, a.begin()+n+1);
            a[i] = x;
            n++;
        }

        T remove(int i) {
            T x = a[i];
            std::copy(a.begin()+i+1,a.begin()+n,a.begin()+i);
            n--;
            if (a.length >= 3*n) resize();
            return x;
        }

        void push(T x){
            if (n + 1 > a.length) resize();
            a[n] = x;
            n++;
        }

        T pop(){
            T x = a[n-1];
            n--;
            if (a.length >= 3*n) resize();
            return x;
        }

        void print() {
            for (int i = 0; i < n; i++) {
                std::cout << a[i] << " ";
            }
            std::cout << "\n";
        }      
};