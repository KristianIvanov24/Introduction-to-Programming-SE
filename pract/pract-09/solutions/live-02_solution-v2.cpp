#include <iostream>

const int BITS_COUNT = 8;
const int MAX_VALUE = 255;

uint8_t extractBits(uint8_t num, int pos, unsigned k)
{
  uint8_t mask = (1 << k) - 1;
  num >>= pos - k + 1;
  return num & mask;
}

int main()
{
    int input, pos, k;
    std::cin >> input >> pos >> k;

    if (input < 0 || input > MAX_VALUE)
    {
        std::cout << "Invalid number" << std::endl;
        return 1;
    }
    if (pos < 0 || pos >= BITS_COUNT)
    {
        std::cout << "Invalid position" << std::endl;
        return 1;
    }
    if (k <= 0 || k > pos + 1)
    {
        std::cout << "Invalid number of bits" << std::endl;
        return 1;
    }

    uint8_t num = input;
    uint8_t result = extractBits(num, pos, k);

    std::cout << (int)result << std::endl;
    return 0;
}