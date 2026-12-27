#include <iostream>

const size_t INITIAL_CAPACITY = 4;

void resize(int*& arr, size_t size, size_t& capacity, size_t newCapacity) {
	if (newCapacity < size) {
		std::cout << "Error: invalid capacity\n";
		return;
	}

	if (newCapacity == capacity) {
		return;
	}

	if (!arr) {
		std::cout << "Error: nullptr\n";
		return;
	}

	int* newArr = new int[newCapacity];

	for (size_t i = 0; i < size; i++) {
		newArr[i] = arr[i];
	}

	delete[] arr;

	arr = newArr;
	capacity = newCapacity;
}

void append(int*& arr, size_t& size, size_t& capacity, int value) {
	if (size > capacity) {
		std::cout << "Error: invalid size\n";
		return;
	}

	if (!arr && capacity > 0) {
		std::cout << "Error: nullptr\n";
		return;
	}

	if (size == capacity) {
		size_t newCapacity = capacity == 0
			? INITIAL_CAPACITY
			: capacity * 2;

		resize(arr, size, capacity, newCapacity);
	}

	arr[size++] = value;
}

int* filterDivisibleByK(
	const int* arr1, size_t size1,
	const int* arr2, size_t size2,
	int k, size_t& resultSize
) {
	if (k == 0) {
		std::cout << "Error: k cannot be zero\n";
		return nullptr;
	}

	if (!arr1 || !arr2) {
		std::cout << "Error: nullptr\n";
		return nullptr;
	}

	int* result = nullptr;
	size_t resultCapacity = 0;
	resultSize = 0;

	for (size_t i = 0; i < size1; i++) {
		if (arr1[i] % k == 0) {
			append(result, resultSize, resultCapacity, arr1[i]);
		}
	}

	for (size_t i = 0; i < size2; i++) {
		if (arr2[i] % k == 0) {
			append(result, resultSize, resultCapacity, arr2[i]);
		}
	}

	if (resultSize < resultCapacity) {
		resize(result, resultSize, resultCapacity, resultSize);
	}

	return result;
}

// Functions readArray, printArray and main can be reused from solution 1.