#pragma once

template<class First, class Second, class Out>
void Merge(const First* first_begin, const First* first_end,
           const Second* second_begin, const Second* second_end,
           Out* out) {
    while(first_begin != first_end && second_begin != second_end) {
        if (*first_begin < *second_begin) {
            *out = *first_begin;
            ++first_begin;
        } else {
            *out = *second_begin;
            ++second_begin;
        }
        ++out;
    }
    while (first_begin != first_end) {
        *out = *first_begin;
        ++first_begin;
        ++out;
    }

    while (second_begin != second_end) {
        *out = *second_begin;
        ++second_begin;
        ++out;
    }
}
