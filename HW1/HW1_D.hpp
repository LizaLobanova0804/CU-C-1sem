#pragma once

#include <utility>

template<class T>
void Sort(T begin, T end) {
    if (!(begin < end) || !((begin + 1) < end)){
        return;
    }

    T mid = begin + (end - begin) / 2;
    std::swap(*begin, *mid);

    T left = begin + 1;
    T right = end - 1;

    while(!(right < left)) {
        while (!(end - 1 < left) && *left < *begin) {
            left++;
        }
        while (begin < right && *begin < *right) {
            right--;
        }
        if (!(right < left)) {
            std::swap(*right, *left);
            ++left;
            if (begin < right) {
                --right;
            } else {
                break;  
            }
        }
    }
    
    std::swap(*begin, *right);

    if (begin < right) {
        Sort(begin, right);
    }
    if (right + 1 < end) {
        Sort(right + 1, end);
    }
}
