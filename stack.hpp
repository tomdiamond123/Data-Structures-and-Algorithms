#pragma once

#include <algorithm>
#include <iostream>
#include "array.hpp"

template <typename T>
class Stack {
    array<T> a;
    int n;
    public:
        Stack() : a(1){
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
            for (int i = 0; i < n; i++){
                b[i] = a[i];
            }
            a = b;
        }

        void add(int i, T x) {
            if (n + 1 > a.length) resize();
            for (int j = n; j > i; j--){
                a[j] = a[j-1];
            }
            a[i] = x;
            n++;
        }

        T remove(int i) {
            T x = a[i];
            for (int j = i; j < n-1; j++){
                a[j] = a[j+1];
            }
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