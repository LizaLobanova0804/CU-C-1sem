#include "cstring.hpp"

size_t Strlen(const char* str) {
    const char* end = str;
    while (*end != '\0') {
        end++;
    }
    return end - str;
}

int Strcmp(const char* first, const char* second) {
    while (*first != '\0' && *first == *second) {
        first++;
        second++;
    }
    return static_cast<unsigned char>(*first) - static_cast<unsigned char>(*second);
}

int Strncmp(const char* first, const char* second, size_t count) {
    if (count == 0) {
        return 0;
    }
    while (--count && *first != '\0' && *first == *second ) {
        first++;
        second++;
    }
    return static_cast<unsigned char>(*first) - static_cast<unsigned char>(*second);
}

const char* Strchr(const char* str, char symbol) {
    while (*str != symbol) {
        if (*str == '\0') {
            return nullptr;
        }
        str++;
    }
    return str;
}

const char* Strrchr(const char* str, char symbol) {
    const char* last = nullptr;

    do {
        if (*str == symbol) {
            last = str;
        }
    } while (*str++ != '\0');

    return last;
}

size_t Strspn(const char* dest, const char* src) {
    size_t count = 0;
    while (*dest != '\0' && Strchr(src, *dest) != nullptr) {
        count++;
        dest++;
    }
    return count;
}

size_t Strcspn(const char* dest, const char* src) {
    size_t count = 0;
    while (*dest != '\0' && Strchr(src, *dest) == nullptr) {
        count++;
        dest++;
    }
    return count;
}

const char* Strpbrk(const char* dest, const char* breakset) {
    while (*dest != '\0') {
        if (Strchr(breakset, *dest) != nullptr) {
            return dest;
        }
        dest++;
    }
    return nullptr;
}

const char* Strstr(const char* str, const char* pattern) {
    if (*pattern == '\0') {
        return str;
    }
    while(*str != '\0') {
        if (*pattern == *str) {
            const char* p = pattern;
            const char* s = str;
            while (*p != '\0' && *s != '\0' && *p == *s) {
                p++;
                s++;
            }
            if (*p == '\0') {
                return str;
            }
        }
        str++;
    }
    return nullptr;
}

char* Strcpy(char* dest, const char* src) {
    char* saved_dest = dest;
    while (*src != '\0') {
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
    return saved_dest;
}

char* Strncpy(char* dest, const char* src, size_t count) {
    char* saved_dest = dest;
    while (*src != '\0' && count > 0) {
        *dest = *src;
        src++;
        dest++;
        count--;
    }
    while(count > 0) {
        *dest = '\0';
        dest++;
        count--;
    }
    return saved_dest;
}

char* Strcat(char* dest, const char* src) {
    char* saved_dest = dest;
    while(*dest != '\0') {
        dest++;
    }
    while(*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return saved_dest;
}

char* Strncat(char* dest, const char* src, size_t count) {
    char* saved_dest = dest;
    while(*dest != '\0') {
        dest++;
    }
    while(*src != '\0' && count > 0) {
        *dest = *src;
        dest++;
        src++;
        count--;
    }
    *dest = '\0';
    return saved_dest;
}