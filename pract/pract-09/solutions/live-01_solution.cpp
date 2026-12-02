#include <iostream>

bool isBitUp(uint8_t num, int pos)
{
	uint8_t mask = 1 << pos;
	return num & mask;
}

uint8_t setBit(uint8_t num, int pos)
{
	uint8_t mask = 1 << pos;
	return num | mask;
}

uint8_t clearBit(uint8_t num, int pos)
{
	uint8_t mask = 1 << pos;
	return num & ~mask;
}

uint8_t flipBit(uint8_t num, int pos)
{
	uint8_t mask = 1 << pos;
	return num ^ mask;
}

int main()
{
	return 0;
}