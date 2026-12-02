#include <iostream>

using ull = unsigned long long;

const size_t ARR_CAP = 64;
const int MIN_BASE = 2;
const int MAX_BASE = 16;

int charToDigit(char c) {
    if (c >= '0' && c <= '9')
        return c - '0';

    if (c >= 'A' && c <= 'F')
        return c - 'A' + 10;

    return -1;
}

char digitToChar(int digit) {
    if (digit < 10)
        return '0' + digit;

    return 'A' + digit - 10;
}

void readDigits(char digits[], size_t size) {
    for (size_t i = 0; i < size; i++)
        std::cin >> digits[i];
}

bool toDecimal(const char digits[], size_t size, unsigned base, ull& result) {
    result = 0;
    ull power = 1;

    for (size_t i = size; i > 0; i--) {
        int digit = charToDigit(digits[i - 1]);

        if (digit < 0 || digit >= base)
            return false;

        result += digit * power;
        
        if (i > 1)
            power *= base;
    }

    return true;
}

size_t fromDecimal(ull number, unsigned base, char result[]) {
    size_t size = 0;

    do {
        int digit = number % base;
        result[size++] = digitToChar(digit);
        number /= base;
    } while (number > 0);

    return size;
}

void printReversed(const char digits[], size_t size) {
    for (size_t i = size; i > 0; i--)
        std::cout << digits[i - 1];

    std::cout << '\n';
}

int main() {
    int k, m, digitsCount;
    std::cin >> k >> m >> digitsCount;

    if (k < MIN_BASE || k > MAX_BASE || m < MIN_BASE || m > MAX_BASE ||
        digitsCount < 1 || digitsCount > ARR_CAP) {
        std::cout << "Invalid input data\n";
        return 1;
    }

    char digits[ARR_CAP];
    readDigits(digits, digitsCount);

    ull decimal;

    if (!toDecimal(digits, digitsCount, k, decimal)) {
        std::cout << "Invalid input data\n";
        return 1;
    }

    char result[ARR_CAP];
    size_t resultSize = fromDecimal(decimal, m, result);

    printReversed(result, resultSize);

    return 0;
}