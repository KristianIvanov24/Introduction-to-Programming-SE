#include <iostream>

size_t countDivisibleByK(const int* arr, size_t size, int k) {
	if (k == 0) {
		std::cout << "Error: k cannot be zero\n";
		return 0;
	}

	if (!arr) {
		return 0;
	}

	size_t count = 0;

	for (size_t i = 0; i < size; i++) {
		if (arr[i] % k == 0) {
			count++;
		}
	}
	return count;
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

	resultSize = countDivisibleByK(arr1, size1, k)
		+ countDivisibleByK(arr2, size2, k);

	int* result = new int[resultSize];
	size_t resultIndex = 0;

	for (size_t i = 0; i < size1; i++) {
		if (arr1[i] % k == 0) {
			result[resultIndex] = arr1[i];
			resultIndex++;
		}
	}

	for (size_t i = 0; i < size2; i++) {
		if (arr2[i] % k == 0) {
			result[resultIndex] = arr2[i];
			resultIndex++;
		}
	}

	return result;
}

int* readArray(size_t& size) {
	std::cin >> size;
	int* arr = new int[size];

	for (size_t i = 0; i < size; i++) {
		std::cin >> arr[i];
	}

	return arr;
}

void printArray(int* arr, size_t size) {
	if (!arr) {
		return;
	}

	for (size_t i = 0; i < size; i++) {
		std::cout << arr[i] << ' ';
	}
	std::cout << '\n';
}

int main()
{
	size_t size1, size2;

	int* arr1 = readArray(size1);
	int* arr2 = readArray(size2);

	int k;
	std::cin >> k;

	if (k == 0) {
		std::cout << "Error: invalid value of k\n";
		delete[] arr1;
		delete[] arr2;
		return 1;
	}

	size_t resultSize;
	int* result = filterDivisibleByK(arr1, size1, arr2, size2, k, resultSize);

	printArray(result, resultSize);

	delete[] arr1;
	delete[] arr2;
	delete[] result;

	return 0;
}